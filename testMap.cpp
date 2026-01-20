#include "Map.h"
#include <cassert>
#include <iostream>
using namespace std;

int main()
{
    Map m;
    assert(m.empty());
    assert(m.size() == 0);

    // get(key, value) failure must not change value
    ValueType v = ValueType(42);
    assert(!m.get(KeyType("x"), v));
    assert(v == ValueType(42));

    // insert + duplicate rejection
    assert(m.insert(KeyType("b"), ValueType(2)));
    assert(m.insert(KeyType("a"), ValueType(1)));
    assert(!m.insert(KeyType("a"), ValueType(9)));
    assert(m.size() == 2);

    // contains + get success
    assert(m.contains(KeyType("a")));
    assert(m.get(KeyType("a"), v));
    assert(v == ValueType(1));

    // get(i, ...) ordering
    KeyType k;
    ValueType w;
    assert(m.get(0, k, w));
    assert(k == KeyType("a"));
    assert(m.get(1, k, w));
    assert(k == KeyType("b"));

    // erase
    assert(m.erase(KeyType("a")));
    assert(!m.contains(KeyType("a")));
    assert(m.size() == 1);

    cout << "Passed all tests" << endl;
}
