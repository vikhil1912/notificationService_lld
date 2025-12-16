#pragma once
#include <bits/stdc++.h>
using namespace std;

class NotificationStrategy
{
public:
    virtual void sendNotification(string text) = 0;
};