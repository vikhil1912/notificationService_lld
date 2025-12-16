#pragma once
#include <bits/stdc++.h>
#include "./Iobserver.model.h"
using namespace std;

class Iobserverable
{
public:
    set<Iobserver *> observers;
    virtual void addObserver(Iobserver *observer) = 0;
    virtual void removeObserver(Iobserver *observer) = 0;
    virtual void notify() = 0;
};