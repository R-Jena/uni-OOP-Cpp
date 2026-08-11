#include <iostream>
#include <thread>
#include <mutex>
#include <vector>

using namespace std;

class ThreadSafeCounter {
private:
    int count;
    mutex mtx;

public:
    ThreadSafeCounter() : count(0) {}

    void incrementRange(int threadId, int iterations) {
        for (int i = 0; i < iterations; i++) {
            lock_guard<mutex> lock(mtx);
            count++;
        }
        lock_guard<mutex> lock(mtx);
        cout << "[Thread " << threadId << "] Finished " << iterations << " increments.\n";
    }

    int getValue() const {
        return count;
    }
};

int main() {
    ThreadSafeCounter counter;
    const int numThreads = 4;
    const int incrementsPerThread = 25000;

    vector<thread> workers;
    workers.reserve(numThreads);

    cout << "--- Multithreading & Mutex Synchronization Demo ---\n";
    for (int i = 1; i <= numThreads; i++) {
        workers.emplace_back(&ThreadSafeCounter::incrementRange, &counter, i, incrementsPerThread);
    }

    for (auto &t : workers) {
        t.join();
    }

    cout << "\nExpected Count : " << (numThreads * incrementsPerThread) << "\n";
    cout << "Actual Count   : " << counter.getValue() << "\n";

    return 0;
}
