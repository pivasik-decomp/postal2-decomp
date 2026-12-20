/* 1 function from 0x1023D6E0 to 0x1023D6EF, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_1023D6E0;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_1023D6E0;
};

class C_1023D6E0 {
public:
    int pad;
    int Index;
    UObject *func_1023D6E0(void);
};

UObject *C_1023D6E0::func_1023D6E0(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
