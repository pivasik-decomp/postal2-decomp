// --- repacked from src/auto/core/w254_func_10184AD0.cpp (0x10184AD0) ---
struct my_stat64i32 {
    unsigned int st_dev;
    unsigned short st_ino;
    unsigned short st_mode;
    short st_nlink;
    short st_uid;
    short st_gid;
    unsigned int st_rdev;
    long st_size;
    __int64 st_atime;
    __int64 st_mtime;
    __int64 st_ctime;
};

extern "C" {
    extern int D_101F7F24;
    extern const wchar_t D_101B033C[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    int __cdecl func_10188E20(const wchar_t*);
    char* __cdecl func_10188E70(char*, const wchar_t*, int);
    void* __cdecl _alloca(unsigned int);
    __declspec(dllimport) int __cdecl _wstat64i32(const wchar_t*, my_stat64i32*);
    __declspec(dllimport) int __cdecl _stat64i32(const char*, my_stat64i32*);
    __declspec(dllimport) __int64 __cdecl _time64(__int64*);
    __declspec(dllimport) double __cdecl _difftime64(__int64, __int64);
}
#pragma intrinsic(_alloca)

extern "C" int __cdecl func_10184AD0(const wchar_t* Filename)
{
    try {
        my_stat64i32 Buf;
        int Result;
        if (D_101F7F24) {
            Result = _wstat64i32(Filename, &Buf);
        } else {
            char* Ansi = (func_10188E20(Filename) == 0) ? 0 : (char*)_alloca((func_10188E20(Filename) + 7) & ~7);
            Result = _stat64i32(func_10188E70(Ansi, Filename, func_10188E20(Filename)), &Buf);
        }
        if (Result == 0) {
            __int64 FileTime = Buf.st_mtime;
            __int64 CurrentTime;
            _time64(&CurrentTime);
            return (int)(_difftime64(CurrentTime, FileTime) / 60.0 / 60.0 / 24.0);
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101B033C);
        throw;
    }
}
