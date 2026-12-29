#include "common.h"

class UFunction;
class FName {
public:
    int Index;
};
class __declspec(dllimport) FString {
public:
    FString();
    ~FString();
    FString& operator=(const FString&);
    int a, b, c;
};

extern "C" FName D_107303CC;

class __declspec(dllimport) UObject {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void*);
    UFunction* FindFunctionChecked(FName, int);
};

class Sub : public UObject {
public:
    void Event(int a, int b, const FString& s);
};

struct Parms {
    int a;
    int b;
    FString s;
};

void Sub::Event(int a, int b, const FString& s) {
    Parms p;
    p.a = a;
    p.b = b;
    p.s = s;
    ProcessEvent(FindFunctionChecked(D_107303CC, 0), &p, 0);
}
