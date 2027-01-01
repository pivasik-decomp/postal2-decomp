/* 105B3230 */
// --- repacked from text_105B3230.obj (0x105B3230, 0x105B32F0, 0x105B3390) ---
typedef unsigned int size_t;
extern "C" size_t __cdecl strlen(const char*);
#pragma intrinsic(strlen)

extern "C" const char D_10676ED8[];
extern "C" const char D_10676F18[];

namespace std {
    __declspec(dllimport) const char* __cdecl _Syserror_map(int _Errcode);
    __declspec(dllimport) const char* __cdecl _Winerror_map(int _Errcode);
}

struct MyStr {
    char _Buf[16];
    size_t _Mysize;
    size_t _Myres;

    void _Tidy() {
        _Myres = 15;
        _Mysize = 0;
        _Buf[0] = 0;
    }

    MyStr& assign(const char* _Ptr, size_t _Count);

    MyStr(const char* _Ptr) {
        _Tidy();
        size_t len;
        if (*_Ptr == 0) {
            len = 0;
        } else {
            len = strlen(_Ptr);
        }
        assign(_Ptr, len);
    }

    MyStr(const char* _Ptr, size_t _Count) {
        _Tidy();
        assign(_Ptr, _Count);
    }

    MyStr(const MyStr& _Other) {
        _Tidy();
        assign(_Other._Buf, _Other._Mysize);
    }

    ~MyStr();
};

MyStr __stdcall func_105B3230(int _Errcode) {
    const char* _Name = std::_Syserror_map(_Errcode);
    return MyStr(_Name != 0 ? _Name : D_10676ED8);
}

MyStr __stdcall func_105B32F0(int _Errcode) {
    if (_Errcode == 1) {
        return MyStr(D_10676F18, 0x15);
    }
    return func_105B3230(_Errcode);
}

MyStr __stdcall func_105B3390(int _Errcode) {
    const char* _Name = std::_Winerror_map(_Errcode);
    return MyStr(_Name != 0 ? _Name : D_10676ED8);
}
