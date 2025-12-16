#pragma once
#include <bits/stdc++.h>
#include "./Notification.strategy.h"
using namespace std;

class SmsStrategy : public NotificationStrategy
{
    void sendNotification(string text)
    {
        cout << "SMS: " + text << endl;
    };
};