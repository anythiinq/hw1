#include "DoomscrollerMap.h"
#include "Map.h"

#include <string>
#include <iostream>

DoomscrollerMap::DoomscrollerMap()
: doomscrollers()
{
}

bool DoomscrollerMap::addDoomscroller(std::string name)
{
    if (doomscrollers.contains(name))
        return false;
    
    return doomscrollers.insert(name, 0);;
}

// If a person with the specified name is in the map, return how
// many hours they have spent doomscrolling; otherwise, return -1.
double DoomscrollerMap::hoursSpent(std::string name) const
{
    double hoursSpent;
    if (doomscrollers.get(name, hoursSpent))
        return hoursSpent;
    
    return -1;
}

// If no person with the specified name is in the map or if hours
// is negative, make no change to the map and return false.
// Otherwise, increase by the hours parameter the number of hours
// the indicated person has spent doomscrolling and return true.
bool DoomscrollerMap::doomscroll(std::string name, double hours)
{
    if (!(doomscrollers.contains(name)) || hours < 0)
        return false;
    
    double newHours = hoursSpent(name) + hours;
    doomscrollers.update(name, newHours);
    
    return true;
}

// Return the number of people in the DoomscrollerMap.
int DoomscrollerMap::numDoomscrollers() const
{
    return doomscrollers.size();
}

void DoomscrollerMap::print() const
{
    std::string currName;
    double numHrs;
    for (int i = 0; i < doomscrollers.size(); i++)
    {
        doomscrollers.get(i, currName, numHrs);
        std::cout << currName << " " << numHrs << std::endl;
    }
}
