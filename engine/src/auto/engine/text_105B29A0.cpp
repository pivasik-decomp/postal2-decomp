extern "C" {
    void* __cdecl memcpy(void* Dst, const void* Src, unsigned int Size);
    extern const char D_1067C680[];
    extern const char D_1067C66C[];
}

namespace std {
    __declspec(dllimport) __declspec(noreturn) void __cdecl _Xout_of_range(const char*);
    __declspec(dllimport) __declspec(noreturn) void __cdecl _Xlength_error(const char*);
}

class MyStr {
public:
    union _Bxty {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;

    char* _Myptr() {
        return (16 <= _Myres) ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const {
        return (16 <= _Myres) ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize) {
        _Mysize = _Newsize;
        _Myptr()[_Newsize] = '\0';
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen);
    MyStr& erase(unsigned int _Off, unsigned int _Count);
    __forceinline bool _Grow(unsigned int _Newsize) {
        if (0xfffffffe < _Newsize) {
            std::_Xlength_error(D_1067C66C);
        }
        if (_Myres < _Newsize) {
            _Copy(_Newsize, _Mysize);
        } else if (_Newsize == 0) {
            _Eos(0);
        }
        return (0 < _Newsize);
    }
    static char* _Traits_copy(char* _First1, const char* _First2, unsigned int _Count) {
        return (_Count == 0 ? _First1 : (char*)memcpy(_First1, _First2, _Count));
    }
    MyStr& assign(const MyStr& _Right, unsigned int _Roff, unsigned int _Count);
};

MyStr& MyStr::assign(const MyStr& _Right, unsigned int _Roff, unsigned int _Count) {
    if (_Right._Mysize < _Roff) {
        std::_Xout_of_range(D_1067C680);
    }
    unsigned int _Num = _Right._Mysize - _Roff;
    if (_Count < _Num) {
        _Num = _Count;
    }
    if (this == &_Right) {
        unsigned int _Newsize = _Roff + _Num;
        if (_Mysize < _Newsize) {
            std::_Xout_of_range(D_1067C680);
        }
        _Eos(_Newsize);
        erase(0, _Roff);
    } else if (_Grow(_Num)) {
        _Traits_copy(_Myptr(), _Right._Myptr() + _Roff, _Num);
        _Eos(_Num);
    }
    return *this;
}
