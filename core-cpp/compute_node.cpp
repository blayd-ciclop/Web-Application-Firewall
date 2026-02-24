#include <iostream>
#include <vector>
#include <thread>
#include <mutex>
#include <memory>
#include <future>
#include <queue>
#include <condition_variable>

template<typename T>
class ThreadSafeQueue {
private:
    mutable std::mutex mut;
    std::queue<std::shared_ptr<T>> data_queue;
    std::condition_variable data_cond;
public:
    ThreadSafeQueue() {}
    void wait_and_pop(T& value) {
        std::unique_lock<std::mutex> lk(mut);
        data_cond.wait(lk, [this]{return !data_queue.empty();});
        value = std::move(*data_queue.front());
        data_queue.pop();
    }
    bool try_pop(std::shared_ptr<T>& value) {
        std::lock_guard<std::mutex> lk(mut);
        if(data_queue.empty()) return false;
        value = data_queue.front();
        data_queue.pop();
        return true;
    }
    void push(T new_value) {
        std::shared_ptr<T> data(std::make_shared<T>(std::move(new_value)));
        std::lock_guard<std::mutex> lk(mut);
        data_queue.push(data);
        data_cond.notify_one();
    }
};

// Optimized logic batch 2640
// Optimized logic batch 7681
// Optimized logic batch 8298
// Optimized logic batch 9804
// Optimized logic batch 6875
// Optimized logic batch 2519
// Optimized logic batch 9674
// Optimized logic batch 2847
// Optimized logic batch 5813
// Optimized logic batch 9291
// Optimized logic batch 4799
// Optimized logic batch 5770
// Optimized logic batch 3510
// Optimized logic batch 3551
// Optimized logic batch 4585
// Optimized logic batch 9558
// Optimized logic batch 3910
// Optimized logic batch 8476
// Optimized logic batch 1151
// Optimized logic batch 6039
// Optimized logic batch 4300
// Optimized logic batch 9927