/*This is a skeleton code file for use with the Finite Element Method for Problems in Physics.
It uses the deal.II FEM library, dealii.org*/

//Include files
#include <stdio.h>
#include <stdlib.h>
#include <iostream>
#include <fstream>

#include "FEM4.h"
#include "writeSolutions.h"

using namespace dealii;

//The main program, using the FEM class
int main (){
	try{
		deallog.depth_console (0);

		const int dimension = 3;
		double alpha 	= 0.0; //Specify the Euler method (0 <= alpha <= 1)
    	double delta_t 	= 1.0; // Specify the time step, set to 1.0 for submission files
		FEM<dimension> problemObject(alpha,delta_t);

		//NOTE: This is where you define the number of elements in the mesh
		std::vector<unsigned int> num_of_elems(dimension);
		num_of_elems[0] = 20;
		num_of_elems[1] = 20;
		num_of_elems[2] = 1; //For example, a 20x20x1 mesh

		problemObject.generate_mesh(num_of_elems);
		problemObject.setup_system();
		problemObject.assemble_system();

		//Solve the steady state problem
		problemObject.solve_steady();

		//Apply solve the transient problems
		problemObject.solve_trans();

		//Write L2 norms to a CSV file
    	problemObject.writeL2VectorToCSV();

		//write solutions to h5 file
		std::string filePath = problemObject.savePath+problemObject.sep+"CA4-Alpha"+problemObject.alphaAsString+"-dt"+problemObject.deltaAsString;
    	writeSolutionsToFileCA4(problemObject.D_trans, problemObject.l2norm_results[30][1], filePath);

	}
	catch (std::exception &exc){
		std::cerr << std::endl << std::endl
				<< "----------------------------------------------------"
				<< std::endl;
		std::cerr << "Exception on processing: " << std::endl
				<< exc.what() << std::endl
				<< "Aborting!" << std::endl
				<< "----------------------------------------------------"
				<< std::endl;

		return 1;
	}
	catch (...){
		std::cerr << std::endl << std::endl
				<< "----------------------------------------------------"
				<< std::endl;
		std::cerr << "Unknown exception!" << std::endl
				<< "Aborting!" << std::endl
				<< "----------------------------------------------------"
				<< std::endl;
		return 1;
	}

  return 0;
}
