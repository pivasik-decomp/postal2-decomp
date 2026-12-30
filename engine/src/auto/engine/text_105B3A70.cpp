/* 1 function from 0x105B3A70 to 0x105B3B4B */
#include "common.h"

typedef long long fpos_t;
typedef long long streamoff;

extern "C" __declspec(dllimport) int __cdecl fsetpos(void* file, const fpos_t* pos);
extern "C" __declspec(dllimport) int __cdecl _fseeki64(void* file, streamoff offset, int origin);
extern "C" __declspec(dllimport) int __cdecl fgetpos(void* file, fpos_t* pos);

namespace std {
__declspec(dllimport) extern const streamoff _BADOFF;
}

struct MyFpos {
    streamoff Off;
    fpos_t Fpos;
    int State;

    MyFpos(streamoff off) : Off(off), Fpos(0), State(0) {}
    MyFpos(int state, fpos_t fpos) : Off(0), Fpos(fpos), State(state) {}
};

struct MyFilebuf {
    u8 pad0[0x48];
    int State;
    u8 pad4C[4];
    void* Myfile;

    bool __thiscall _Endwrite();
    void __thiscall _Initcvt();
    MyFpos __thiscall func_105B3A70(MyFpos pos, int mode);
};

MyFpos __thiscall MyFilebuf::func_105B3A70(MyFpos pos, int mode) {
    streamoff off = pos.Off;
    fpos_t fileposition = pos.Fpos;
    if (Myfile == 0 || !_Endwrite()
        || fsetpos(Myfile, &fileposition) != 0
        || (off != 0 && _fseeki64(Myfile, off, 1) != 0)
        || fgetpos(Myfile, &fileposition) != 0)
        return MyFpos(std::_BADOFF);
    State = pos.State;
    _Initcvt();
    return MyFpos(State, fileposition);
}
