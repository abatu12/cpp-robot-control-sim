#pragma once
#include <vector>
#include <functional>

enum class EventType{
    Begin, Stop, LowBattery, SoundSignal
};

struct Event{
    EventType type;
    int value = 0;
};


class EventBus{
    public:
        using Callback = std::function<void(const Event&)>;

        void subscribe(Callback cb);
        void publish(const Event& event) const;

    private:
        std::vector<Callback> subscribers_;
};
