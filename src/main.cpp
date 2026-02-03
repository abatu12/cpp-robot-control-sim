#include <iostream>
#include "EventBus.h"


int main(){
    EventBus bus;

    bus.subscribe([](const Event& ev){
                if(ev.type == EventType::Begin){
                    std::cout << "BEGIN EVENT\n";
                }
            });

    bus.subscribe([](const Event& ev){
                if(ev.type == EventType::Stop){
                    std::cout << "STOP EVENT\n";
                }
            });

    Event startWork{EventType::Begin};
    Event stop{EventType::Stop};

    bus.publish(startWork);
    bus.publish(stop);

    return 0;
}
