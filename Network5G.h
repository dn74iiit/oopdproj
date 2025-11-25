#pragma once
#include "Network.h"

/**
 * @class Network5G
 * @brief 5G network implementation
 * 
 * Constants:
 * - Massive MIMO: 16 antennas per channel
 * - 10 MHz spectrum at 1800 MHz
 * - 30 users per 1 MHz channel
 * - All packet: 10 messages/user
 */
class Network5G : public Network {
public:
    Network5G();
    
    int addUsersToChannel(int channelId, int requested) override;
    void spillUsers(int excess) override;
    const char* getName() const override { return "5G"; }
};