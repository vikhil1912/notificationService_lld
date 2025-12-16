#pragma once
#include <bits/stdc++.h>
#include "./Idecorator.h"
#include "../models/Notification.model.h"
using namespace std;

class HeaderDecorator : public Idecorator
{
public:
    HeaderDecorator(Notification *notification)
    {
        this->notification = notification;
    }
    string render()
    {
        string res = this->notification->render() + "Added Header";
        return res;
    }
};