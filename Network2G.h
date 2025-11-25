#pragma once
#include "Network.h"


//constants 1 mhz = 5 channels  each 200 khz
//16 users per 200khz channel
    // total 15=5 = 20 msgs 
    // 1 antenna

class Network2G: public Network{
public:
    Network2G();
    // for override later with specif logic
    int addUsersToChannel(int channelId, int requested) override;
    void spillUsers(int excess) override;
    const char* getName() const override { return "2G"; }
};