/* 1 function from 0x105B3940 to 0x105B3A32 */
#include "common.h"

typedef long long fpos_t;
typedef long long streamoff;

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
    u8 pad0[0xC];
    char** pIGfirst;
    u8 pad10[0x1C - 0x10];
    char** pIGnext;
    u8 pad20[0x2C - 0x20];
    int* pIGcount;
    u8 pad30[0x38 - 0x30];
    char* Set_eback;
    char* Set_egptr;
    int Pback_count;
    char Mychar;
    u8 pad45[3];
    int State;
    u8 pad4C[4];
    void* Myfile;

    bool __thiscall _Endwrite();
    void setg(char* first, char* next, char* last) {
        *pIGfirst = first;
        *pIGnext = next;
        *pIGcount = (int)(last - next);
    }
    void _Reset_back() {
        if (*pIGfirst == &Mychar)
            setg(Set_eback, Set_eback, Set_egptr);
    }
    MyFpos __thiscall func_105B3940(streamoff off, int way, int mode);
};

MyFpos __thiscall MyFilebuf::func_105B3940(streamoff off, int way, int mode) {
    fpos_t fileposition;
    if (*pIGnext == &Mychar && way == 1 && Pback_count == 0)
        off -= 1;
    if (Myfile == 0 || !_Endwrite()
        || ((off != 0 || way != 1) && _fseeki64(Myfile, off, way) != 0)
        || fgetpos(Myfile, &fileposition) != 0)
        return MyFpos(std::_BADOFF);
    _Reset_back();
    return MyFpos(State, fileposition);
}
