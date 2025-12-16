#include <bits/stdc++.h>
#include "./models/Notification.model.h"
#include "./managers/Notification.manager.h"
#include "./strategies/Persistance.h"
#include "./models/Observable.model.h"
#include "./strategies/Sql.strategy.h"
#include "./models/Observer.model.h"
#include "./strategies/Notification.strategy.h"
#include "./strategies/Email.strategy.h"
#include "./decorators/Header.decorator.h"
using namespace std;

int main()
{
    Notification *notification = new Notification();
    notification->body = "hello notification";
    notification = new HeaderDecorator(notification);
    cout << notification->render() << endl;
    NotificationManager *nm = new NotificationManager();
    nm->add(notification);
    Persistance *ps = new SqlStrategy();
    Observable *obs = new Observable();
    nm->obs = obs;
    nm->ps = ps;
    nm->save(notification);
    Observer *o1 = new Observer();
    obs->notification = notification;
    o1->obs = obs;
    NotificationStrategy *ns = new EmailStrategy();
    o1->ns = ns;
    obs->addObserver(o1);
    nm->notify(notification);
}