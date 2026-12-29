#include "queue.h"
#include <iostream>

int main() {
    TQueue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);

    std::cout << q.front() << std::endl;   // 1
    q.pop();

    std::cout << q.front() << std::endl;   // 2
    q.pop();

    q.push(4);
    std::cout << q.front() << std::endl;   // 3
    q.pop();

    std::cout << q.front() << std::endl;   // 4
    q.pop();

    std::cout << q.empty() << std::endl;   // 1
}