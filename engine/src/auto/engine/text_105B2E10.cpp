/* 1 function from 0x105B2E10 to 0x105B2E6B */
#include "common.h"

extern "C" __declspec(dllimport) int __cdecl fclose(void* file);
extern int D_1093AE10;

namespace std {
template<class _Elem> struct char_traits {};
template<class _Elem, class _Traits>
class __declspec(dllimport) basic_streambuf {
protected:
    void _Init();
};
}

struct MyFilebufClose : public std::basic_streambuf<char, std::char_traits<char> > {
    u8 pad[0x40 - sizeof(std::basic_streambuf<char, std::char_traits<char> >)];
    int Pback_count;
    u8 pad44;
    bool Closef;
    u8 pad46[2];
    int State;
    bool Wrotelast;
    u8 pad4D[3];
    void* Myfile;

    bool __thiscall _Endwrite();
    void _Init_state(void* file, int mode) {
        Wrotelast = false;
        Closef = false;
        _Init();
        Myfile = file;
        State = D_1093AE10;
        Pback_count = 0;
    }
    MyFilebufClose* __thiscall func_105B2E10();
};

MyFilebufClose* __thiscall MyFilebufClose::func_105B2E10() {
    MyFilebufClose* ans = this;
    if (Myfile == 0) {
        ans = 0;
    } else {
        if (!_Endwrite())
            ans = 0;
        if (fclose(Myfile) != 0)
            ans = 0;
    }
    _Init_state(0, 0);
    return ans;
}
