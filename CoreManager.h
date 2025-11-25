#pragma once

class CoreManager {

private:

    //static because the total budget is assumed for the network and if additional neede its specified explicitly

    //currentt message count on all towers combined
    static int totalMessages;

    //MAximum messages serveer cpacity
    static const int MAX_MESSAGES;

    //constructor is private no other instances can be sapwned
    CoreManager() = default;

public:

    //to check if we can add new messsages in budget
    static bool canAdd(int newMessages);

    //to deduct the count number from budget add in the messages to net capacity
    static void addMessages(int count);

    //rem budget 
    static int getRemaining();

    //reset budget zero
    static void reset();

    //current total messages 
    static int getTotalMessages(){ return totalMessages;}

    //get maximum capacity the net accomodate
    static int getMaxMessages(){ return MAX_MESSAGES;}


 };