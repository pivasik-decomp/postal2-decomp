/* 1 function from 0x105B3150 to 0x105B318E */
#include "common.h"

namespace std {
class __declspec(dllimport) codecvt_base {
public:
    bool always_noconv() const;
};
template<class _Elem> struct char_traits {};
template<class _Elem, class _Traits> class __declspec(dllimport) basic_streambuf {
protected:
    void _Init();
};
}

extern "C" std::codecvt_base* __cdecl func_105A1B80(void* loc);

struct MyFilebuf2 : public std::basic_streambuf<char, std::char_traits<char> > {
    u8 pad[0x40];
    std::codecvt_base* Pcvt;
    void __thiscall func_105B3150(void* loc);
};

void __thiscall MyFilebuf2::func_105B3150(void* loc) {
    std::codecvt_base* cvt = func_105A1B80(loc);
    if (cvt->always_noconv()) {
        Pcvt = 0;
    } else {
        Pcvt = cvt;
        _Init();
    }
}
