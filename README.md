# deal.II Assignments (C/C++)

This repository contains my assignments implemented using the **deal.II** finite element library.

## Repository layout (preview)
```
├── DEALII
│   ├── .DS_Store
│   ├── 1D_Linear_Elasticity
│   │   ├── CA1_Order1_Problem1.h5
│   │   ├── CA1_Order1_Problem2.h5
│   │   ├── CA1_Order1_Problem3.h5
│   │   ├── CA1_Order1_Problem4.h5
│   │   ├── CA1_Order2_Problem1.h5
│   │   ├── CA1_Order2_Problem2.h5
│   │   ├── CA1_Order2_Problem3.h5
│   │   ├── CA1_Order2_Problem4.h5
│   │   ├── CA1_Order3_Problem1.h5
│   │   ├── CA1_Order3_Problem2.h5
│   │   ├── CA1_Order3_Problem3.h5
│   │   ├── CA1_Order3_Problem4.h5
│   │   ├── CMakeLists.txt
│   │   ├── FEM1.h
│   │   ├── Report.pdf
│   │   └── main1.cc
│   ├── Linear Elasticity
│   │   ├── .DS_Store
│   │   ├── CA3_Problem1.vtk
│   │   ├── CA3_Problem2.vtk
│   │   ├── CA3_prob1.h5
│   │   ├── CA3_prob2 .h5
│   │   ├── FEM3.h
│   │   ├── Report.pdf
│   │   ├── Screenshot 2024-11-15 at 6.39.36ΓÇ»PM.png
│   │   ├── Screenshot 2024-11-15 at 6.56.03ΓÇ»PM.png
│   │   ├── Screenshot 2024-11-15 at 6.57.21ΓÇ»PM.png
│   │   └── main3.cc
│   ├── Steady_State_Heat_Conduction
│   │   ├── .DS_Store
│   │   ├── CA2a_Submission
│   │   ├── CA2b_Submission
│   │   └── Report.pdf
│   └── Transient_Heat_Conduction
│       ├── .DS_Store
│       ├── Alpha0_0
│       ├── Alpha0_5
│       ├── Alpha1_0
│       ├── CMakeCache.txt
│       ├── CMakeLists.txt
│       ├── FEM4.h
│       ├── LICENSE
│       ├── Report.pdf
│       ├── main4.cc
│       └── writeSolutions.h
└── __MACOSX
    └── DEALII
        ├── ._.DS_Store
        ├── ._1D_Linear_Elasticity
        ├── ._Linear Elasticity
        ├── ._Steady_State_Heat_Conduction
        ├── ._Transient_Heat_Conduction
        ├── 1D_Linear_Elasticity
        ├── Linear Elasticity
        ├── Steady_State_Heat_Conduction
        └── Transient_Heat_Conduction
```

## Build prerequisites
- CMake ≥ 3.16
- A C++ compiler with C++14 or later
- deal.II installed and discoverable by CMake (e.g., `cmake -DDEAL_II_DIR=/path/to/dealii ..` if not auto-detected)

## How to build & run (per assignment)
Each assignment has its own `CMakeLists.txt`. Typical workflow:
```bash
cd <assignment_folder>
mkdir build && cd build
cmake -DDEAL_II_DIR=/path/to/dealii ..
make -j
./<executable-name>  # (see the build output or the CMake target name)
```

## Notes
- If an assignment includes `.prm` input files, run the executable in the same folder or pass the parameter file path accordingly.
- If deal.II is installed with Spack, Homebrew, or a module system, ensure the environment is loaded before configuring with CMake.

## Contents (detected CMake projects)

| Folder | Label (guess) | CMake | Example sources |
|---|---|---|---|
| `DEALII/1D_Linear_Elasticity` | 1D_Linear_Elasticity | ✅ | DEALII/1D_Linear_Elasticity/main1.cc |
| `DEALII/Transient_Heat_Conduction` | Transient_Heat_Conduction | ✅ | DEALII/Transient_Heat_Conduction/main4.cc |
