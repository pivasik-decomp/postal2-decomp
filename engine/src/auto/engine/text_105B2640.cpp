/* 1 function from 0x105B2640 to 0x105B2674 */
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

struct MyFilebuf : public std::basic_streambuf<char, std::char_traits<char> > {
    u8 pad[0x40];
    std::codecvt_base* Pcvt;
    void __thiscall func_105B2640(std::codecvt_base* cvt);
};

void __thiscall MyFilebuf::func_105B2640(std::codecvt_base* cvt) {
    if (cvt->always_noconv()) {
        Pcvt = 0;
    } else {
        Pcvt = cvt;
        _Init();
    }
}
