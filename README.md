# COS 110 Assignment 2 - Database Implementation

Good day, good people! I have made this repository for my students (and other COS 110 students) to be able to run all the necessary commands that you need and can implement your assignment in FULL without any issues, in case you struggle to run things locally. This development environment is set up to work seamlessly with all the tools you'll need: make, valgrind, debugging, and more.

## 🚀 Quick Start with GitHub Codespaces

**Fastest way to get started** - click this link to open directly in Codespaces:

### [📱 Open in Codespaces](https://codespaces.new/SwiftTuition/COS-110-Assignment-2)

This will give you a fully configured VS Code environment in your browser with everything pre-installed!

## 💻 Local Setup (WSL/Linux)

### Clone the Repository

```bash
# Clone the repository to your local machine
git clone https://github.com/SwiftTuition/COS-110-Assignment-2.git

# Navigate to the project directory
cd COS-110-Assignment-2

# Open in VS Code (if you have code command configured)
code .
```

### Prerequisites

Make sure you have these installed:
- **g++** compiler
- **make** build tool
- **valgrind** for memory checking
- **gdb** for debugging

```bash
# Install on Ubuntu/WSL
sudo apt update
sudo apt install build-essential valgrind gdb
```

## 🔧 Available Commands

### Building and Running

```bash
# Build the project
make

# Clean build files
make clean

# Build and run the project
make run

# Run memory leak detection
make mem
```

### Alternative Compilation (Assignment Specification Method)

```bash
# Direct compilation as specified in assignment
g++ -g -std=c++98 -Wall -Werror QueryResponse.cpp BooleanElement.cpp CharacterElement.cpp Column.cpp IntegerElement.cpp RealElement.cpp TextElement.cpp BooleanColumn.cpp CharacterColumn.cpp Query.cpp IntegerColumn.cpp RealValueColumn.cpp TextColumn.cpp Database.cpp InsertQuery.cpp RemoveQuery.cpp SearchQuery.cpp UpdateQuery.cpp main.cpp -o main

# Run the program
./main
```

## 🎯 Development Workflow

### 1. Understanding the Project Structure

This assignment implements a database system with inheritance hierarchies:

- **Element Hierarchy**: `BooleanElement`, `CharacterElement`, `IntegerElement`, `RealElement`, `TextElement`
- **Column Hierarchy**: `BooleanColumn`, `CharacterColumn`, `IntegerColumn`, `RealValueColumn`, `TextColumn`
- **Query Hierarchy**: `InsertQuery`, `RemoveQuery`, `SearchQuery`, `UpdateQuery`
- **Core Classes**: `Database`, `QueryResponse`

### 2. Implementation Process

**All `.cpp` files are provided with stub implementations.** You need to:

1. **Read the assignment specification carefully**
2. **Implement function bodies** in the `.cpp` files (look for `// TODO:` comments)
3. **Test frequently** using `make run`
4. **Check for memory leaks** using `make mem`
5. **Debug** using VS Code debugger or GDB

### 3. VS Code Features Available

- **IntelliSense**: Code completion and error detection
- **Build Tasks**: Press `Ctrl+Shift+P` → "Tasks: Run Task" → choose build/clean/run/valgrind
- **Debugging**: Press `F5` to debug with breakpoints
- **Problem Panel**: See compilation errors and warnings

### 4. Testing Coverage

The assignment requires comprehensive testing in `main.cpp`. Use the `gcov` tool:

```bash
# Compile with coverage
g++ --coverage *.cpp -o main

# Run your tests
./main

# Generate coverage report
gcov -f -m -r -j *.cpp
```

## 📋 Assignment Requirements

### Key Implementation Notes

- **C++98 Standard**: No modern C++ features
- **Memory Management**: No memory leaks allowed
- **Inheritance**: Public inheritance throughout
- **Testing**: 10% of marks for testing coverage

### Files You Need to Implement

All `.cpp` files contain stub implementations. Focus on these core areas:
- Element classes (data conversion and storage)
- Column classes (dynamic arrays and operators)
- Query classes (database operations)
- Database class (main coordinator)

### Compilation Requirements

Your code must compile without warnings using:
```bash
g++ -g -std=c++98 -Wall -Werror [all cpp files] -o main
```

## 🆘 Troubleshooting

### Common Issues

1. **"Cannot open TemplateFunctions.cpp"** - ✅ Already resolved in this template
2. **⚠️ Compilation errors** - **EXPECTED!** The header files contain only forward declarations. Your instructor will provide complete headers during testing. Focus on implementing the `.cpp` files according to the specification.
3. **Memory leaks** - Use `make mem` to check with valgrind (when you have complete headers)
4. **VS Code IntelliSense issues** - Some errors are expected due to incomplete headers

### ⚠️ Important Note About Headers

The `.h` files in this repository contain **only forward declarations**. This is normal because:
- The assignment states: "header files will be overwritten during marking"
- Students should **NOT modify header files**
- Complete headers will be provided by instructor during testing
- Your job is to implement the `.cpp` files based on the assignment specification

See `IMPORTANT_NOTE.md` for full details.

### Getting Help

If you encounter issues or need clarification:

- **Website**: [www.swifttuition.com](https://www.swifttuition.com)
- **Email**: [admin@swifttuition.co.za](mailto:admin@swifttuition.co.za)
- **WhatsApp**: [+27 73 499 6948](https://wa.me/27734996948)

## 📚 Additional Resources

- Assignment specification (provided separately)
- C++98 Reference: [cppreference.com](https://en.cppreference.com/w/cpp/98)
- Valgrind Manual: [valgrind.org](https://valgrind.org/docs/manual/)

## ⚡ Tips for Success

1. **Start early** - This is a complex assignment
2. **Test incrementally** - Don't implement everything at once
3. **Use the debugger** - Step through your code to understand issues
4. **Check memory management** - Every `new` needs a corresponding `delete`
5. **Follow the specification exactly** - Function signatures must match headers

---

**Swift Tuition** - Empowering students to achieve their programming goals! 🚀

*Good luck with your assignment! Remember, the journey of learning programming is just as important as the destination.*