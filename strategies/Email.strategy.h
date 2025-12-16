#pragma once
#include <bits/stdc++.h>
#include "./Notification.strategy.h"
using namespace std;

class EmailStrategy : public NotificationStrategy
{
    void sendNotification(string text)
    {
        cout << "Email: " + text << endl;
    };
};