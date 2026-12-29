#include "common.h"
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UExporter : public UObject {
public:
    virtual ~UExporter();
};
class Sub : public UExporter {
public:
    char pad[68];
    virtual ~Sub() { ConditionalDestroy(); }
};
void force_it(Sub* p) { Sub s; delete p; }
