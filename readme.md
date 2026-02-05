The goal of this project is to demonstrate basic understanding of:

* LLVM IR (`.ll` files)
* Parsing LLVM modules using LLVM APIs
* Iterating over functions in an LLVM module

---

## What the Tool Does

* Takes an LLVM IR file as input
* Parses the IR using `IRReader`
* Prints the names of all **defined functions** in the module

---

## Files

```
.
├── print_functions.cpp   # LLVM tool source code
├── example.ll            # Sample LLVM IR file
├── execution.png         # Screenshot of execution
└── README.md
```

---

## Build

The tool is compiled using `llvm-config` to match the installed LLVM version.

```bash
g++ print_functions.cpp \
  `llvm-config --cxxflags --ldflags --libs core irreader support` \
  -o print_functions
```

---

## Run

```bash
./print_functions example.ll
```

---

## Output

Example execution output:

![Execution Output](execution.png)

---

