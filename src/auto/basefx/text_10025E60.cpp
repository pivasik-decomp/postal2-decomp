#include "common.h"

#pragma pack(push, 4)
class __declspec(dllimport) USpriteEmitter {
public:
    USpriteEmitter();
    virtual ~USpriteEmitter();
    char pad[0x39C];
};
class Sub : public USpriteEmitter {
public:
    Sub();
};
Sub::Sub() : USpriteEmitter() {}
#pragma pack(pop)
