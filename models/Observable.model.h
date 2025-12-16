#pragma once
#include <bits/stdc++.h>
#include "./Iobservable.model.h"
#include "Notification.model.h"
using namespace std;

class Observable : public Iobserverable
{
public:
    Notification *notification;
    void addObserver(Iobserver *observer)
    {
        this->observers.insert(observer);
    };
    void removeObserver(Iobserver *observer)
    {
        this->observers.erase(observer);
    };
    void notify()
    {
        for (auto x : this->observers)
        {
            x->update();
        }
    };
};