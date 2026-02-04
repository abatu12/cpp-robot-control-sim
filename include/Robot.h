#pragma once
#include <iostream>
#include "EventBus.h"

enum class RobotState{
        Idle,
        Working,
        Stopped,
        NeedsCharging
};

class Robot{
    public:
        explicit Robot(EventBus& bus);
        RobotState state() const {
            return state_;
        }

    private:
        void onEvent(const Event& e);
        RobotState state_{RobotState::Idle};

        EventBus& bus_;

};
