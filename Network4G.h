#pragma once
#include "Network.h"

/**
 * @class Network4G
 * @brief 4G network implementation
 * 
 * Constants:
 * - OFDMA: 30 users per 10 kHz sub-channel
 * - 4 antennas → 4× spatial reuse (MIMO)
 * - 1 MHz = 100 sub-channels
 * - All packet: 10 messages/user
 */
class Network4G : public Network {
public:
    Network4G();
    
    int addUsersToChannel(int channelId, int requested) override;
    void spillUsers(int excess) override;
    const char* getName() const override { return "4G"; }
};