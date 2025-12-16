#pragma once
#include <bits/stdc++.h>
#include "../models/Notification.model.h"
using namespace std;

class Idecorator : public Notification
{
public:
    Notification *notification;
};
