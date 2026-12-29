/* 1 function from 0x105B5DC0 to 0x105B5DF2 */
#include "common.h"

struct ArBase {
    virtual void v0();
    virtual void ByteOrderSerialize(void* V, s32 Len);
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void SerializeObj(void* P);
};

extern "C" ArBase& __cdecl func_1043B160(ArBase& Ar, void* Data);

struct SerNode {
    u8 head[0xC];
    u8 flag;
    u8 pad[3];
    void* obj;
};

extern "C" void __cdecl func_105B5DC0(ArBase& Ar, SerNode& N) {
    ArBase& r = func_1043B160(Ar, &N);
    r.ByteOrderSerialize(&N.flag, 1);
    r.SerializeObj(&N.obj);
}
