// --- repacked from src/auto/core/w254_func_1015EAC0.cpp (0x1015EAC0) ---
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
};
extern "C" FMalloc* GMalloc;
extern "C" const wchar_t S_TAG[];
extern "C" const wchar_t S_FMT[];
extern "C" const wchar_t S_FUNC[];
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
template<class T> inline T Max(T A, T B) { return A >= B ? A : B; }

struct FTaggedMemory {
    FTaggedMemory* Next;
    int DataSize;
    unsigned char Data[1];
};
extern "C" FTaggedMemory* GUnusedChunks;

struct FMemStack {
    unsigned char* Top;
    unsigned char* End;
    int DefaultChunkSize;
    FTaggedMemory* TopChunk;
    unsigned char* AllocateNewChunk(int MinSize);
};

unsigned char* FMemStack::AllocateNewChunk(int MinSize) {
    try {
        FTaggedMemory* Chunk = 0;
        for (FTaggedMemory** Link = &GUnusedChunks; *Link; Link = &(*Link)->Next) {
            if ((*Link)->DataSize >= MinSize) {
                Chunk = *Link;
                *Link = (*Link)->Next;
                break;
            }
        }
        if (!Chunk) {
            int DataSize = Max(MinSize, DefaultChunkSize - 12);
            Chunk = (FTaggedMemory*)GMalloc->Malloc(DataSize + 12, S_TAG);
            Chunk->DataSize = DataSize;
        }
        Chunk->Next = TopChunk;
        TopChunk = Chunk;
        Top = Chunk->Data;
        End = Top + Chunk->DataSize;
        return Top;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(S_FMT, S_FUNC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_1015EBD0.cpp (0x1015EBD0) ---
typedef int INT;
typedef unsigned char BYTE;
typedef unsigned short TCHAR;
struct FMalloc_1015EBD0 {
    virtual void* Malloc(INT Count, const TCHAR* Tag) = 0;
    virtual void* Realloc(void* Original, INT Count, const TCHAR* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
struct FTaggedMemory_1015EBD0 {
    FTaggedMemory_1015EBD0* Next;
    INT DataSize;
    BYTE Data[1];
};
struct FMemStack_1015EBD0 {
    BYTE* Top;
    BYTE* End;
    INT DefaultChunkSize;
    FTaggedMemory_1015EBD0* TopChunk;
    void __thiscall FreeAll();
    void __thiscall Exit();
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7800[];
    extern FMalloc_1015EBD0* D_101F000C;
    extern FTaggedMemory_1015EBD0* D_1023E6D4;
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7800); throw; } }
void __thiscall FMemStack_1015EBD0::Exit()
{
    guard(FMemStack_1015EBD0::Exit);
    FreeAll();
    while (D_1023E6D4)
    {
        FTaggedMemory_1015EBD0* Old = D_1023E6D4;
        D_1023E6D4 = D_1023E6D4->Next;
        D_101F000C->Free(Old);
    }
    unguard;
}
