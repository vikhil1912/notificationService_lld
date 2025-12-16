#pragma once
#include <bits/stdc++.h>
#include "./Notification.strategy.h"
using namespace std;

class PopupStrategy : public NotificationStrategy
{
    void sendNotification(string text)
    {
        cout << "Popup: " + text << endl;
    };
};