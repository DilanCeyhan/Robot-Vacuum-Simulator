# Autonomous Robot Vacuum Simulator

A C++ simulation of an autonomous robot vacuum cleaner. The program parses a physical environment map (including room dimensions and obstacles), simulates a cleaning process based on required time and battery consumption, and generates a detailed post-operation report.

## Architecture & Design
This project is built with Object-Oriented Programming (OOP) principles in mind:
* **Abstraction:** A base `Robot` class defines the core contract for any cleaning robot.
* **Single Responsibility:** Map parsing and simulation orchestration are handled in `main.cpp`, while cleaning logic and battery management are strictly isolated within the `RobotSweeper` class.
* **Encapsulation:** Room dimensions and obstacle coordinates are encapsulated within the `Room` class.

## Project Structure
* `include/`: Header files (`.h`) containing class declarations.
* `src/`: Source files (`.cpp`) containing implementations.
* `map.txt`: Input data file defining room coordinates and obstacles.
* `cleaning_report.txt`: Output log generated after the simulation.

## How to Build and Run (Using CMake)

1. Clone the repository and navigate into the project directory:
   ```bash
   git clone <your_github_repo_url>
   cd Robot-Vacuum-Simulator