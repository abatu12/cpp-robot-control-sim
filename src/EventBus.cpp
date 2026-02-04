#include "EventBus.h"


void EventBus::subscribe(Callback cb){
    subscribers_.push_back(std::move(cb));
}

void EventBus::publish(const Event& event) const{
    for(int i = 0; i < subscribers_.size(); ++i){
        subscribers_[i](event);
    }

}
        

