#include <iostream>
#include <functional>
#include <string>

class CallbackManager {
public:
    void registerCallback(const std::function<void(const std::string&)>& cb) {
        callback_ = cb;
    }

    void trigger(const std::string& message) {
        if (callback_) {
            callback_(message);
        } else {
            std::cout << "未注册回调函数" << std::endl;
        }
    }

private:
    std::function<void(const std::string&)> callback_;
};

int main() {
    CallbackManager manager;

    manager.registerCallback([](const std::string& msg) {
        std::cout << "收到消息: " << msg << std::endl;
    });

    manager.trigger("Hello Callback!");

    return 0;
}
