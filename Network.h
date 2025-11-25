#pragma once

#include "Channel.h"
#include "CoreManager.h"

class Network{
protected:
    Channel<int>** channels;
    int channelCount;

    //each gen spectrum constants
    int msgPerUser;
    int usersPerChannel;
    int antennaCount;
    int totalChannels;
    int spectrumMHz;

    //simulation current state
    int totalAdmitted;
    int nextUserId;

public:
    Network(int msgs, int upc, int ant, int chans, int spec);
    virtual ~Network(); //freeing channels compulsory

    //cahannel limit check
    bool isValidChannel(int channelId) const{
        return channelId >= 0 && channelId < channelCount;
    }

    virtual int addUsersToChannel(int channelId, int requested) = 0;
    virtual void spillUsers(int excess) = 0;
    virtual const char* getName() const = 0;

    void printResults();
    int getTotalAdmitted() const {return totalAdmitted;}

    //access with limit check
    Channel<int>* getChannel(int id) const {
        if(!isValidChannel(id)){
            return nullptr;  // Return nullptr instead of throwing
        }
        return channels[id];
    }
    int getCoresNeededForFullPotential() const;
};
