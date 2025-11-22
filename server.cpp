#include <cstring>
#include <iostream>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>

using namespace std;

int main() {
    cout << "SERVER STARTING...\n";

    // Create socket
    int serverSocket = socket(AF_INET, SOCK_STREAM, 0);
    cout << "Socket FD: " << serverSocket << endl;

    // Server address config
    sockaddr_in serverAddress;
    serverAddress.sin_family = AF_INET;
    serverAddress.sin_port = htons(8080);
    serverAddress.sin_addr.s_addr = INADDR_ANY;

    // Bind (macOS requires ::bind to avoid conflict with std::bind)
    int b = ::bind(serverSocket, (struct sockaddr*)&serverAddress,
                   sizeof(serverAddress));
    cout << "Bind result: " << b << endl;

    // Listen
    int l = ::listen(serverSocket, 5);
    cout << "Listen result: " << l << endl;

    cout << "Waiting for client...\n";

    // Accept incoming connections
    int clientSocket = ::accept(serverSocket, nullptr, nullptr);
    cout << "Client socket FD: " << clientSocket << endl;

    // Receive data
    char buffer[1024] = {0};
    int r = recv(clientSocket, buffer, sizeof(buffer), 0);

    cout << "Recv returned: " << r << endl;
    cout << "Message received: [" << buffer << "]\n";

    // Clean up
    close(clientSocket);
    close(serverSocket);

    return 0;
}
