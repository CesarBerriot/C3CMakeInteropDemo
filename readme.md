# C3 CMake Interop Demo
POC project demonstrating inter-operation between C3, C and C++. 

### Building

- [Install **c3c**](https://c3-lang.org/getting-started/prebuilt-binaries/)
- `cmake -B build`
- `cmake --build build`

### Running
Run `build/C3CMakeInteropDemo`
```
$ build/C3CMakeInteropDemo
Hi from C!
Hi from C3!
Hi from C++!
1 + 2 = 3
$
```

### How It Works
If you look into the `source` subdirectory,
you'll see four files, all containing a single function.
Every sum function prints its implementation language
and forwards its arguments to the next sum function until `sum3`,
from which the sum is returned all the way back to `main`. \
**TL;DR** : \
`main` (C++) -> `sum1` (C) -> `sum2` (C3) -> `sum3` (C++) -> `sum2` (C3) -> `sum1` (C) -> `main` (C++)