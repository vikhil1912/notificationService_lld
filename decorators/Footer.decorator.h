#pragma once
#include <bits/stdc++.h>
#include "./Idecorator.h"
using namespace std;

class FooterDecorator : public Idecorator
{
    FooterDecorator(Notification *notification)
    {
        this->notification = notification;
    }
    string render()
    {
        return this->notification->render() + "Added Footer";
    }
};