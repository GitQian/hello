#include <android/binder_manager.h>
#include <android/binder_process.h>
#include <utils/Log.h>
#include "Hello.h"

using aidl::vendor::hsae::hardware::hello::Hello;

int main() {
    ALOGI("HSAE Hello AIDL HAL service is starting...");

    // 1. 设置 Binder 线程池
    ABinderProcess_setThreadPoolMaxThreadCount(0);

    // 2. 实例化 HAL 实现类
    std::shared_ptr<Hello> hello = ::ndk::SharedRefBase::make<Hello>();

    // 3. 构造服务名称: vendor.hsae.hardware.hello.IHello/default
    const std::string instance = std::string() + Hello::descriptor + "/default";

    // 4. 将服务注册到 ServiceManager
    binder_status_t status = AServiceManager_addService(hello->asBinder().get(), instance.c_str());

    if (status != STATUS_OK) {
        ALOGE("Failed to add HSAE Hello service, status: %d", status);
        return -1;
    }

    ALOGI("HSAE Hello AIDL HAL service is ready.");

    // 5. 加入线程池循环
    ABinderProcess_joinThreadPool();

    return 0; // 正常情况下不会到达这里
}
