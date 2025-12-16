#pragma once
#include <bits/stdc++.h>
using namespace std;

class Notification
{
public:
    string body;

public:
    virtual string render()
    {
        return this->body;
    }
};