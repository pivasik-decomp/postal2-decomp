#include "common.h"
class Child { public: virtual ~Child(); };
class __declspec(dllimport) FArchive { public: virtual ~FArchive(); char pad[0x38]; };
class Sub : public FArchive {
public:
    Child* ch;
    ~Sub() { delete ch; }
};
void force_it() { Sub s; }
