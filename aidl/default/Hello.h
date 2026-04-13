#pragma once

#include <aidl/vendor/hsae/hardware/hello/BnHello.h>

namespace aidl::vendor::hsae::hardware::hello {

class Hello : public BnHello {
public:
    ::ndk::ScopedAStatus sayHello(const std::string& in_name, std::string* _aidl_return) override {
        *_aidl_return = "Hello, " + in_name + "! Welcome to HSAE AIDL HAL.";
        return ::ndk::ScopedAStatus::ok();
    }

    ::ndk::ScopedAStatus add(int32_t in_a, int32_t in_b, int32_t* _aidl_return) override {
        *_aidl_return = in_a + in_b;
        return ::ndk::ScopedAStatus::ok();
    }
};

} // namespace aidl::vendor::hsae::hardware::hello
