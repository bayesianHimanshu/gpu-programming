// Script to demonstrate use of lock_guard to counter Dead Lock

#include <iostream>
#include <thread>
#include <vector>
#include <mutex>

std::mutex gLock;
static int shared_value = 0;

void shared_value_increment() {
    std::lock_guard<std::mutex> lockGuard(gLock);
    shared_value = shared_value + 1;
    // try {
    //     shared_value = shared_value + 1;
    //     throw std::runtime_error("Exception in thread");
    // } catch (...) {
    //     std::cerr << "Exception in thread" << std::endl;
    //     return;
    // }
}

int main() {

    std::vector<std::thread> threads;
    for (int i=0; i<1000; i++) {
        threads.push_back(std::thread(shared_value_increment));
    }

    for (int i=0; i<1000; i++) {
        threads[i].join();
    }

    std::cout << "Shared value: " << shared_value << std::endl;
    return 0;
}