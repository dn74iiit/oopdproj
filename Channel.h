#pragma once 

//basic channel
//using templates for handling now integer ids or any type of ids later
template<typename T>
class Channel{
private: 

    //dynamic array for user ids
    T* users;

    //maximum capacity by based on 2g 3g etc
    int capacity;

    //current number of users
    int count;

public:
    //constructir for user arr storage mem allocation
    Channel(int cap): capacity(cap), count(0){
            users = new T[capacity]; //no vectors used as not allowed
    }

    //destrucyor frees mem
    ~Channel(){
            delete[] users;
    }

    bool addUser(T userId){
        if(count >= capacity) return false; //channel overload

        users[count++] = userId; //else add user to our arr

        return true;
    
    }

    int getCount() const{ return count;}
    T getUser(int index) const{ return users[index]; }
    int getCapacity() const { return capacity;}
    void clear(){ count = 0;}


};