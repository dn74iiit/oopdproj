#pragma once
#include "Network.h"

/**
 * @class Network3G
 * @brief 3G network implementation
 * 
 * Constants:
 * - CDMA: 32 users per 200 kHz channel
 * - All packet: 10 messages/user
 * - 1 antenna
 */
class Network3G : public Network {
public:
    Network3G();
    
    int addUsersToChannel(int channelId, int requested) override;
    void spillUsers(int excess) override;
    const char* getName() const override { return "3G"; }
};