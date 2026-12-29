#include "common.h"
class __declspec(dllimport) FArchive { public: virtual void v0(); char pad[0x38]; FArchive(); ~FArchive(); };
class Sub : public FArchive {
public:
    int f3c;
    Sub(int a);
};
Sub::Sub(int a) : f3c(a) {}
