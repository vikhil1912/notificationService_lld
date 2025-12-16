#pragma once
#include <bits/stdc++.h>
#include "./Persistance.h"
#include "../models/Notification.model.h"
using namespace std;

class SqlStrategy : public Persistance
{
    void save(Notification *notification)
    {
        cout << "saved to sql db" << endl;
    }
};