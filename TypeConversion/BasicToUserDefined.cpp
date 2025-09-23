#include <iostream>
using namespace std;

class Memory {
private:
    int megabytes;
    int kilobytes;
    int bytes;

public:
    // Default constructor
    Memory() : megabytes(0), kilobytes(0), bytes(0) {}

    // Constructor that converts int (total bytes) to Memory
    Memory(int totalBytes) {
        megabytes = totalBytes / (1024 * 1024); // Convert bytes to megabytes
        totalBytes %= (1024 * 1024); // Remaining bytes after converting to megabytes
        kilobytes = totalBytes / 1024; // Convert remaining bytes to kilobytes
        bytes = totalBytes % 1024; // Remaining bytes after converting to kilobytes
    }

    // Method to display the memory in megabytes, kilobytes, and bytes
    void display() const {
        cout << megabytes << " megabyte(s) "
             << kilobytes << " kilobyte(s) "
             << bytes << " byte(s)" << endl;
    }
};

int main() {

    int memoryInBytes = 1048766; // Example input

    // Implicit conversion from int to Memory using the constructor
    Memory mem = memoryInBytes;

    // Display the result
    mem.display();

    return 0;
}


