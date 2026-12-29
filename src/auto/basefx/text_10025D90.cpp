#include "common.h"

#pragma pack(push, 4)
struct s3 { int a, b, c; };
class __declspec(dllimport) USpriteEmitter {
public:
    USpriteEmitter(const USpriteEmitter&);
    virtual ~USpriteEmitter();
    char pad[0x39C];
};
class Sub : public USpriteEmitter {
public:
    s3 f3a0;
    s3 f3ac;
    unsigned char f3b8;
    unsigned char f3b9;
    unsigned int b0 : 1;
    Sub(const Sub&);
};
Sub::Sub(const Sub& o)
    : USpriteEmitter(o),
      f3a0(o.f3a0), f3ac(o.f3ac), f3b8(o.f3b8), f3b9(o.f3b9), b0(o.b0) {}
#pragma pack(pop)
