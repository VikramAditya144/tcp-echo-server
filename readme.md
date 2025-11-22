TCP Echo Server (C++)

This project demonstrates a basic TCP client–server communication system using POSIX sockets in C++.
The server listens on port 8080, accepts a single client connection, receives a message, and prints it.
The client connects to the server on 127.0.0.1 and sends a text message.

This is one of the simplest and most important examples for learning network programming, file descriptors, and socket APIs in C++.

Project Structure
tcp-echo-server/
 ├── server.cpp        # TCP server code
 ├── client.cpp        # TCP client code
 ├── CMakeLists.txt    # Build configuration
 └── build/            # Generated after building

Build Instructions
1. Create and enter build directory
cd tcp-echo-server
rm -rf build
mkdir build
cd build

2. Generate build files
cmake ..

3. Compile the project
make

Running the Programs
Terminal 1 — Start the Server
cd tcp-echo-server/build
./server

Terminal 2 — Run the Client
cd tcp-echo-server/build
./client


The server will print the message sent by the client.

