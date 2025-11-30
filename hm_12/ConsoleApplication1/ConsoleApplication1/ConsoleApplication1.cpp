#include "Taxi.h"
using namespace Taxi_nmspc;

int main() {
    TaxiMethods<string> base;

    cout << "Adding taxis...\n";
    Taxi<string>* t1 = new Taxi<string>("Toyota");
    t1->num = 101;

    Taxi<string>* t2 = new Taxi<string>("BMW");
    t2->num = 202;

    Taxi<string>* t3 = new Taxi<string>("Mercedes");
    t3->num = 303;

    base.addToStart(t1->info);
    base.findByNumber(0);

    base.addToStart(t2->info);
    base.addToStart(t3->info);

    base.head->num = 303;
    base.head->next->num = 202;
    base.head->next->next->num = 101;

    cout << "\n=== Set BMW (202) on call ===\n";
    base.setOnCall(202);

    cout << "\n=== Free taxi list ===\n";
    base.showFree();

    cout << "\n=== On-call taxi list ===\n";
    base.showOnCall();

    cout << "\n=== Freeing taxi 202 ===\n";
    base.setFree(202);

    cout << "\n=== Free taxi list ===\n";
    base.showFree();

    return 0;
}
