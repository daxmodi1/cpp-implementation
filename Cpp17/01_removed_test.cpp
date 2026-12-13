#include <gtest/gtest.h>
#include <memory>

namespace {

void doSomething(std::auto_ptr<int> myPtr) {
    *myPtr = 11;
}

}  // namespace

TEST(RemovedThings, AutoPtrByValueTransfersOwnership) {
    std::auto_ptr<int> myTest(new int(10));

    doSomething(myTest);

    // Passing by value empties the caller's auto_ptr; using it now is unsafe.
    EXPECT_EQ(myTest.get(), nullptr);
}
