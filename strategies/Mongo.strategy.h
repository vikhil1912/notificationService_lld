#pragma once
#include <bits/stdc++.h>
#include "./Persistance.h"
#include "../models/Notification.model.h"
using namespace std;

class MongoStrategy : public Persistance
{
    void save(Notification *notification)
    {
        cout << "saved to mongo db" << endl;
    }
};