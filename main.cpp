#include "Table.h"
#include <string>
#include <vector>
int main()
{
    Table<int> Shit = {1,2,3,4,5};

    Shit.push_back(63);
    Shit.print();
    return 0;
}