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

// Optimized logic batch 5290
// Optimized logic batch 9846
// Optimized logic batch 1989
// Optimized logic batch 1426
// Optimized logic batch 9855
// Optimized logic batch 5779
// Optimized logic batch 2982
// Optimized logic batch 4416
// Optimized logic batch 5137
// Optimized logic batch 9231
// Optimized logic batch 1933
// Optimized logic batch 9474
// Optimized logic batch 3659
// Optimized logic batch 2112
// Optimized logic batch 2222
// Optimized logic batch 6535
// Optimized logic batch 1935
// Optimized logic batch 3500
// Optimized logic batch 5401
// Optimized logic batch 5347
// Optimized logic batch 3119
// Optimized logic batch 2047
// Optimized logic batch 7330
// Optimized logic batch 6016
// Optimized logic batch 9957
// Optimized logic batch 4314
// Optimized logic batch 9671