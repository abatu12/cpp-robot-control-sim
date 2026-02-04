#include "Robot.h"

Robot::Robot(EventBus& bus) : bus_(bus), state_(RobotState::Idle){
    bus.subscribe([this](const Event& e){
                this->onEvent(e);
            });
}


void Robot::onEvent(const Event& e){
    
    switch(e.type){
        case EventType::Begin:
            state_ = RobotState::Working;
            std::cout << "Robot is working\n";
            break;
        case EventType::Stop:
            state_ = RobotState::Stopped;
            std::cout << "Robot is stopped\n";
            break;
        case EventType::LowBattery:
            state_ = RobotState::NeedsCharging;
            std::cout << "Robot needs charging\n";
            break;
        case EventType::SoundSignal:
            std::cout << "Robot: BEEP (value = " << e.value << ")\n";
            break;

    }
}


