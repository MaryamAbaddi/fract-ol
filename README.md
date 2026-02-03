*This project has been created as part of the 42 curriculum by mabaddi*

# Description
fract-ol is a graphically-oriented project designed to explore the world of fractals using the MinilibX library. The goal is to create a small fractal exploration software that renders complex mathematical sets in real-time.

Fractals are infinitely complex patterns that are self-similar across different scales. This project focuses on the iterative calculation of complex numbers to visualize sets where the boundary between belonging and not belonging creates beautiful, chaotic geometry.

# Instructions
Prerequisites
MinilibX: Ensure the library is installed and configured for your OS (Linux/X11 or macOS/Cocoa).

X11 Libraries: Required for graphical window management on Linux.

Compilation & Execution
1) Build the program:
make
2) Launch a fractal: The program accepts a parameter to define which fractal to render.
./fractol mandelbrot
./fractol julia

# Resources
Documentation & References:
Complex Number Theory: Understanding how $z = z^2 + c$ operates on a coordinate plane.
MinilibX Documentation: For handling pixel buffers and event hooks (keyboard/mouse).
Fractal Algorithms: Wikipedia and various mathematical blogs on the "Escape Time" algorithm.

# AI Usage 
AI was used in this project for the following task:
Color Interpolation: Suggesting algorithm variations for smooth coloring (linear interpolation) to avoid the "banded" look of basic escape-time rendering.
