// Script to demonstrate use of threads

#include <iostream>
#include <thread>

void test(int x) {
    std::cout << "Hello from thread!" << std::endl;
    std::cout << "Argument passed in: " << x << std::endl;
}


int main() {
    // Create a new thread and pass over one parameter
    std::thread myThread(&test, 100);
    // Join with main thread, basically saying wait until 
    // myThread finishes before continuing with main thread. 
    myThread.join();

    std::cout << "Hello from my main thread!" << std::endl;

    return 0;
}