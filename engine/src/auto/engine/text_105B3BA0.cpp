/* 1 function from 0x105B3BA0 to 0x105B3C29 */
#include "common.h"

extern "C" __declspec(dllimport) s32 __cdecl setvbuf(void* stream, char* buf, s32 mode, u32 size);
extern "C" s32 D_1093AE10;

namespace std {
    template<class T> struct char_traits {};
    template<class E, class T = char_traits<E> >
    class __declspec(dllimport) basic_streambuf {
    protected:
        void _Init();
    };
}

struct FakeFile {
    char* base;
    char* cur;
    char* end;
};

struct MyFilebuf : public std::basic_streambuf<char> {
    u8 pad[0x0C];
    char** p1;
    char** p2;
    u8 pad2[0x1C - 0x14];
    char** g1;
    char** g2;
    u8 pad3[0x2C - 0x24];
    char** ep1;
    char** ep2;
    u8 pad4[0x40 - 0x34];
    s32 f40;
    u8 pad5;
    u8 f45;
    u8 pad6[2];
    s32 f48;
    u8 f4C;
    u8 pad7[3];
    FakeFile* f50;

    MyFilebuf* __thiscall func_105B3BA0(char* buf, s64 count);
};

MyFilebuf* __thiscall MyFilebuf::func_105B3BA0(char* buf, s64 count) {
    if (f50 && setvbuf(f50, buf, (!buf && count == 0) ? 4 : 0, (u32)count) == 0) {
        FakeFile* file = f50;
        f4C = 1;
        f45 = 0;
        _Init();
        if (file) {
            g1 = &file->base;
            g2 = &file->base;
            p1 = &file->end;
            p2 = &file->end;
            ep1 = &file->cur;
            ep2 = &file->cur;
        }
        f50 = file;
        f48 = D_1093AE10;
        f40 = 0;
        return this;
    }
    return 0;
}
