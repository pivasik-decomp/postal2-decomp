// --- repacked from src/auto/window/w136_11034A50.cpp (0x11034A50) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FFileManager;
__declspec(dllimport) extern FFileManager* GFileManager;
template<class T> struct __declspec(dllimport) TArray {
    void* Data; int ArrayNum; int ArrayMax;
    TArray();
    ~TArray();
    T& operator()(int i);
};
__declspec(dllimport) int __cdecl appLoadFileToArray(TArray<unsigned char>& Result, const wchar_t* Filename, FFileManager* FileManager);
extern "C" __declspec(dllimport) void* __stdcall GetDC(void* hWnd);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void* hWnd, void* hDC);
extern "C" __declspec(dllimport) void* __stdcall CreateDIBitmap(void* hdc, void* lpbmih, unsigned long fdwInit, void* lpbInit, void* lpbmi, unsigned int fuUsage);
struct BITMAPINFOHEADER {
    unsigned long biSize; long biWidth; long biHeight; unsigned short biPlanes; unsigned short biBitCount;
    unsigned long biCompression; unsigned long biSizeImage; long biXPelsPerMeter; long biYPelsPerMeter;
    unsigned long biClrUsed; unsigned long biClrImportant;
};
void* __cdecl LoadBitmapFromFile(const wchar_t* Filename, int* OutW, int* OutH) {
    guard(LoadBitmapFromFile);
    TArray<unsigned char> Data;
    if (appLoadFileToArray(Data, Filename, GFileManager)) {
        void* hDC = GetDC(0);
        unsigned char* Raw = &Data(0);
        BITMAPINFOHEADER* bih = (BITMAPINFOHEADER*)(Raw + 14);
        int Colors = 1 << bih->biBitCount;
        void* Bits = ((unsigned long*)bih) + 10 + Colors;
        *OutW = bih->biWidth;
        *OutH = bih->biHeight;
        void* hBM = CreateDIBitmap(hDC, bih, 4, Bits, bih, 0);
        ReleaseDC(0, hDC);
        return hBM;
    }
    return 0;
    unguard;
}
