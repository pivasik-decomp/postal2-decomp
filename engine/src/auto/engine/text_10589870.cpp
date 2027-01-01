/* 10589870 */
// --- repacked from Worker 3 Wave 4 (0x10589940, 0x10589AE0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FInner898 {
    ~FInner898();
};
struct FObj898 {
    int F0;
    FInner898 Inner;
    ~FObj898();
};
FObj898::~FObj898() {
}
struct FObj89AE {
    void __thiscall CallInner();
    void __thiscall WrapAE0();
};
void __thiscall FObj89AE::WrapAE0() {
    try {
        CallInner();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_10589AE0");
        throw;
    }
}
// --- repacked from Worker 4 tcc Wave 36 (0x10589870) ---
struct _w36_t_10589870 {};
inline void* __cdecl operator new(unsigned int, _w36_t_10589870, void* p) { return p; }
namespace w36_10589870 {
extern unsigned int Counter;
static unsigned __int64 next_id() { return ((unsigned __int64)Counter++ << 8) + 0xe1; }
#pragma pack(push, 4)
struct FArray {
    int a, b, c;
    __declspec(dllimport) FArray();
    ~FArray();
};
struct TArr : FArray {
    TArr() : FArray() {}
};
struct Base {
    virtual void v0();
    TArr arr;
    unsigned __int64 id;
    Base() { id = next_id(); }
};
struct D : Base {
    int x, y, z;
    D(int a, int b, int c) : x(a), y(b), z(c) {}
};
#pragma pack(pop)
void make_it(D* d) { new (_w36_t_10589870(), d) D(1, 2, 3); }
}
