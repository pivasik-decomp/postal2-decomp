#include "common.h"

class __declspec(dllimport) FString {
public:
    FString();
    ~FString();
    FString& operator=(const FString&);
    int a, b, c;
};

struct Mid {
    int x0, x1, x2, x3;
};

class Sub {
public:
    int a;
    Mid b;
    FString c;
    int d;
    int e;
    Sub(int a_, Mid b_, FString c_, int d_, int e_);
};

Sub::Sub(int a_, Mid b_, FString c_, int d_, int e_) {
    a = a_;
    b = b_;
    c = c_;
    d = d_;
    e = e_;
}
