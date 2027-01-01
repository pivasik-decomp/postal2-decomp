// --- repacked from src/auto/core/w252_func_101629E0.cpp (0x101629E0) ---
typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned short TCHAR;
typedef unsigned long DWORD;
typedef int INT;
#pragma pack(push, 1)
struct BITMAPFILEHEADER {
    WORD  bfType;
    DWORD bfSize;
    WORD  bfReserved1;
    WORD  bfReserved2;
    DWORD bfOffBits;
};
struct BITMAPINFOHEADER {
    DWORD biSize;
    INT   biWidth;
    INT   biHeight;
    WORD  biPlanes;
    WORD  biBitCount;
    DWORD biCompression;
    DWORD biSizeImage;
    INT   biXPelsPerMeter;
    INT   biYPelsPerMeter;
    DWORD biClrUsed;
    DWORD biClrImportant;
};
#pragma pack(pop)
struct FColor { BYTE B, G, R, A; };
struct FArchive {
    virtual void Delete(INT) = 0;
    virtual void Serialize(void* V, INT Length) = 0;
};
struct FFileManager {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual FArchive* CreateFileWriter(const TCHAR* Filename, DWORD Flags, void* Error) = 0;
    virtual INT FileSize(const TCHAR* Filename) = 0;
};
extern "C" INT D_101F2640;
extern "C" void* D_101F1ACC;
extern "C" const TCHAR D_101A7EB8[];
extern "C" INT __cdecl func_1013A490(TCHAR*, const TCHAR*, ...);
extern "C" TCHAR* __cdecl func_1013A5B0(TCHAR*, const TCHAR*);

extern "C" INT __cdecl func_101629E0(const TCHAR* Pattern, INT Width, INT Height, FColor* Data, TCHAR* OutFileName, FFileManager* FileManager) {
    TCHAR File[64];
    if (D_101F2640 == -1) {
        for (INT i = 0; i < 65536; i++) {
            func_1013A490(File, D_101A7EB8, Pattern, i);
            if (FileManager->FileSize(File) < 0) {
                D_101F2640 = i;
                break;
            }
        }
    }
    func_1013A490(File, D_101A7EB8, Pattern, D_101F2640++);
    if (OutFileName)
        func_1013A5B0(OutFileName, File);
    if (FileManager->FileSize(File) < 0) {
        FArchive* Ar = FileManager->CreateFileWriter(File, 0, D_101F1ACC);
        if (Ar) {
            BITMAPFILEHEADER FH;
            FH.bfType = 0x4D42;
            FH.bfSize = sizeof(BITMAPFILEHEADER) + sizeof(BITMAPINFOHEADER) + Width * Height * 3;
            FH.bfReserved1 = 0;
            FH.bfReserved2 = 0;
            FH.bfOffBits = sizeof(BITMAPFILEHEADER) + sizeof(BITMAPINFOHEADER);
            Ar->Serialize(&FH, sizeof(FH));

            BITMAPINFOHEADER IH;
            IH.biSize = sizeof(BITMAPINFOHEADER);
            IH.biWidth = Width;
            IH.biHeight = Height;
            IH.biPlanes = 1;
            IH.biBitCount = 24;
            IH.biCompression = 0;
            IH.biSizeImage = Width * Height * 3;
            IH.biXPelsPerMeter = 0;
            IH.biYPelsPerMeter = 0;
            IH.biClrUsed = 0;
            IH.biClrImportant = 0;
            Ar->Serialize(&IH, sizeof(IH));

            for (INT y = Height - 1; y >= 0; y--) {
                for (INT x = 0; x < Width; x++) {
                    Ar->Serialize(&Data[y * Width + x], 3);
                }
            }
            Ar->Delete(1);
            return 1;
        }
    }
    return 0;
}
