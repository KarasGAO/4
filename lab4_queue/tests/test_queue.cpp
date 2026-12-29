#include <gtest/gtest.h>
#include "queue.h"

TEST(QueueTest, FifoOrder) {
    TQueue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);

    EXPECT_EQ(q.front(), 1);
    q.pop();
    EXPECT_EQ(q.front(), 2);
    q.pop();
    EXPECT_EQ(q.front(), 3);
    q.pop();
    EXPECT_TRUE(q.empty());
}

TEST(QueueTest, SizeAndEmpty) {
    TQueue<int> q;
    EXPECT_TRUE(q.empty());
    q.push(1);
    q.push(2);
    EXPECT_EQ(q.size(), 2);
    q.pop();
    EXPECT_EQ(q.size(), 1);
}

TEST(QueueTest, PushAfterEmpty) {
    TQueue<int> q;
    q.push(1);
    q.pop();
    q.push(2);
    EXPECT_EQ(q.front(), 2);
}

TEST(QueueTest, CopyIsDeep) {
    TQueue<int> a;
    a.push(1); a.push(2);

    TQueue<int> b(a);
    b.pop();
    EXPECT_EQ(b.size(), 1);
    EXPECT_EQ(a.size(), 2);
}


TEST(QueueTest, Strings) {
    TQueue<std::string> q;
    q.push("a");
    q.push("b");
    EXPECT_EQ(q.front(), "a");
    q.pop();
    EXPECT_EQ(q.front(), "b");
}

TEST(ForwardListTest, EraseBackTest) {
    TForwardList<int> a;
    a.pushBack(11);
    a.pushBack(22);
    a.eraseBack();
    EXPECT_EQ(a.getFirst(), 11);
}

TEST(ForwardListTest, PushFrontTest) {
    TForwardList<int> a;
    a.pushBack(11);
    a.pushFront(22);
    EXPECT_EQ(a.getFirst(), 22);
}

TEST(ForwardListTest, EQTest) {
    TForwardList<int> a;
    a.pushBack(10);
    a.pushFront(20);
    TForwardList<int> b;
    b = a;
    EXPECT_EQ(a.size(), b.size());
    EXPECT_EQ(a.getFirst(), b.getFirst());
    a.eraseFront(); b.eraseFront();
    EXPECT_EQ(a.getFirst(), b.getFirst());
}