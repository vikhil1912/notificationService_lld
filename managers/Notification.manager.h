#pragma once
#include <bits/stdc++.h>
#include "../models/Notification.model.h"
#include "../strategies/Persistance.h"
#include "../models/Observable.model.h"
using namespace std;
class NotificationManager
{
public:
    set<Notification *> notifications;
    Persistance *ps;
    Observable *obs;
    void add(Notification *notification)
    {
        notifications.insert(notification);
    }
    void remove(Notification *notification)
    {
        notifications.erase(notification);
    }
    void notify(Notification *notification)
    {
        obs->notification = notification;
        obs->notify();
    }
    void save(Notification *notification)
    {
        ps->save(notification);
    }
};