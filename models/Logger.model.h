#pragma once
#include <bits/stdc++.h>
#include "./Observable.model.h"
#include "../strategies/Notification.strategy.h"
using namespace std;

class Logger : public Iobserver
{
    Observable *obs;
    void update()
    {
        cout << "Logs: " + obs->notification->render() << endl;
    }
};