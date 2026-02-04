#include <iostream>
#include "EventBus.h"
#include "Robot.h"

int main() {
    EventBus bus;

    Robot robot(bus);

    
    bus.publish({EventType::Begin});
    bus.publish({EventType::SoundSignal, 2});  // npr. 2 beep-a / jačina 2
    bus.publish({EventType::LowBattery});
    bus.publish({EventType::Stop});

    //pokaži final state
    std::cout << "Final state = " << static_cast<int>(robot.state()) << "\n";

    return 0;
}

