# C++ Robot Control Simulator

A small C++ project demonstrating a clean, decoupled architecture for a robot control system using an EventBus (Observer pattern).

The goal of the project is not to simulate real robot physics, but to showcase modern C++ design practices, clear separation of responsibilities, and a professional build and version control workflow.

---

## Key Concepts Demonstrated

- Observer / Publish–Subscribe pattern via a custom EventBus
- Decoupling between event producers and consumers
- Object-oriented design (Robot class with internal state)
- Modern C++ features:
  - enum class
  - lambdas
  - std::function
  - const-correctness
- CMake out-of-source builds
- Git workflow with feature branches

---

## Project Structure

.
├── CMakeLists.txt  
├── include/  
│   ├── EventBus.h  
│   └── Robot.h  
├── src/  
│   ├── EventBus.cpp  
│   ├── Robot.cpp  
│   └── main.cpp  
└── build/        (generated)

---

## How It Works

- EventBus acts as a central communication channel.
- Components can publish events without knowing who consumes them.
- The Robot class subscribes to the EventBus and reacts to events by updating its internal state.
- main.cpp demonstrates the interaction by publishing a sequence of events.

---

## Build & Run

### Requirements
- C++20 compatible compiler (tested with g++)
- CMake 3.16 or newer

### Build
cmake -S . -B build  
cmake --build build

### Run
./build/robot_sim

---

## Notes

The project is intentionally kept small and focused on architecture and code clarity.  
Threading and real-time aspects are intentionally left out to keep the example simple and readable.
