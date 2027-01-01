// --- repacked from Worker 6 w92 Batch 41 (0x10266EC0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CF08C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102B98D4[];
extern "C" char D_102CF0CC[];
class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag);
};
__declspec(dllimport) FMalloc* GMalloc;
inline void* operator new(unsigned int Size, const wchar_t* Tag) { return GMalloc->Malloc(Size, Tag); }
inline void operator delete(void*, const wchar_t*) {}
struct FTrans {
    char Pad[0x24];
    FTrans(const wchar_t* A, int B);
};
extern "C" FTrans* __cdecl MakeTrans() {
    try {
        return new ((const wchar_t*)D_102B98D4) FTrans((const wchar_t*)D_102CF0CC, 0);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CF08C);
        throw;
    }
}
