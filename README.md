# GPS Location Manager

A command-line C++ application that allows users to store, view, and manage GPS points of interest using X and Y coordinates.

This project began as a programming assignment for **CSC 340** at **San Francisco State University** and has since been refactored into a personal portfolio project. The goal is to demonstrate clean software design, modern C++ programming practices, and the evolution of a classroom assignment into a more maintainable application.

---

## Features

- Store GPS locations using X and Y coordinates
- View all stored locations
- Remove existing locations
- Interactive command-line menu
- Dynamic storage of coordinate data *(planned improvement)*

---

## Technologies

- C++
- Git
- GitHub

---

## Project Structure

```text
gps-location-manager/
├── docs/          # Assignment specification
├── images/        # Screenshots and diagrams
├── src/           # Source code
├── tests/         # Future test programs
├── README.md
├── LICENSE
└── .gitignore
```

---

## Building the Project

Compile using g++:

```bash
g++ src/main.cpp -o gps-location-manager
```

Run the program on Linux/macOS:

```bash
./gps-location-manager
```

Run the program on Windows:

```bash
gps-location-manager.exe
```

---

## Current Functionality

- Add a new location
- Display stored locations
- Delete existing locations
- Menu-driven user interface

---

## Planned Improvements

- Refactor program into multiple source files
- Implement a `GPSManager` class
- Improve input validation
- Replace fixed arrays with dynamic storage
- Add file save/load support
- Improve error handling
- Add unit tests
- Build using CMake

---

## Learning Objectives

This project demonstrates:

- C++ programming fundamentals
- Object-oriented programming
- Data management
- Dynamic memory concepts
- User input validation
- Software refactoring
- Version control with Git

---

## Future Goals

Future versions of this project may include:

- Named locations (e.g., "Home", "School", "Work")
- Distance calculations between points
- Searching for stored locations
- Persistent storage using files
- A graphical user interface (GUI)

---

## License

This project is licensed under the MIT License.