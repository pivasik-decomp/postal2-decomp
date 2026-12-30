extern "C" {
    typedef unsigned long DWORD;
    typedef int BOOL;
    typedef void* HANDLE;
    struct FILE;
    void* __cdecl _alloca(unsigned int);
    __declspec(dllimport) HANDLE __stdcall CreateFileW(const wchar_t*, DWORD, DWORD, void*, DWORD, DWORD, HANDLE);
    __declspec(dllimport) HANDLE __stdcall CreateFileA(const char*, DWORD, DWORD, void*, DWORD, DWORD, HANDLE);
    __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int, DWORD, const wchar_t*, int, char*, int, const char*, int*);
    __declspec(dllimport) FILE* __cdecl _wfopen(const wchar_t*, const wchar_t*);
    __declspec(dllimport) FILE* __cdecl fopen(const char*, const char*);
    int __cdecl ov_open(FILE* f, void* vf, char* initial, long ibytes);
}
#pragma intrinsic(_alloca)

extern int GUnicodeOS;

static inline char* winToANSI(char* ACh, const wchar_t* InUCh, int Count) {
    WideCharToMultiByte(0, 0, InUCh, -1, ACh, Count, 0, 0);
    return ACh;
}
static inline int winGetSizeANSI(const wchar_t* InUCh) {
    return WideCharToMultiByte(0, 0, InUCh, -1, 0, 0, 0, 0);
}
#define appAlloca(size) ((size==0) ? 0 : _alloca(((size)+7)&~7))
#define TCHAR_TO_ANSI(str) winToANSI((char*)appAlloca(winGetSizeANSI(str)), str, winGetSizeANSI(str))

struct FStream {
    char* Data;
    HANDLE FileHandle;
    void* OggFile;
    int Bitstream;
    int pad[4];
    int EndOfStream;
    int Type;
};

struct FFileStream {
    static FStream* Streams;
    int Create(int StreamId, const wchar_t* FileName);
};

int FFileStream::Create(int StreamId, const wchar_t* FileName) {
    switch (Streams[StreamId].Type) {
    case 0: {
        HANDLE h = GUnicodeOS
            ? CreateFileW(FileName, 0x80000000, 1, 0, 3, 0x80, 0)
            : CreateFileA(TCHAR_TO_ANSI(FileName), 0x80000000, 1, 0, 3, 0x80, 0);
        if (h == (HANDLE)-1) {
            Streams[StreamId].FileHandle = 0;
            return 0;
        }
        Streams[StreamId].FileHandle = h;
        return 1;
    }
    case 1:
    case 2: {
        FILE* f = GUnicodeOS
            ? _wfopen(FileName, L"rb")
            : fopen(TCHAR_TO_ANSI(FileName), "rb");
        if (!f || ov_open(f, Streams[StreamId].OggFile, 0, 0) < 0)
            return 0;
        Streams[StreamId].FileHandle = (HANDLE)f;
        return 1;
    }
    default:
        return 0;
    }
}
