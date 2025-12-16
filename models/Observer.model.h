#pragma once
#include <bits/stdc++.h>
#include "./Observable.model.h"
#include "../strategies/Notification.strategy.h"
using namespace std;

class Observer : public Iobserver
{
public:
    Observable *obs;
    NotificationStrategy *ns;
    void update()
    {
        ns->sendNotification(obs->notification->render());
    }
};