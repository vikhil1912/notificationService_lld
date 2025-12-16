#pragma once
#include <bits/stdc++.h>
#include "../models/Notification.model.h"
using namespace std;

class Persistance
{
public:
    virtual void save(Notification *Notification) = 0;
};