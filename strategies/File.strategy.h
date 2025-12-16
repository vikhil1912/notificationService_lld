#pragma once
#include <bits/stdc++.h>
#include "./Persistance.h"
#include "../models/Notification.model.h"
using namespace std;

class FileStrategy : public Persistance
{
    void save(Notification *notification)
    {
        cout << "saved to file" << endl;
    }
};