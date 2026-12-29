#include "common.h"
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void* ho);
extern "C" void* __cdecl LoadFileToBitmap_110244D0(const wchar_t* Filename, int* SizeX, int* SizeY);
struct FWB_110244D0 {
    int SizeX;
    int SizeY;
    int pad;
    void* hBitmap;
};
extern "C" int __fastcall func_110244D0(FWB_110244D0* self, int, const wchar_t* Filename) {
    if (self->hBitmap)
        DeleteObject(self->hBitmap);
    self->hBitmap = LoadFileToBitmap_110244D0(Filename, &self->SizeX, &self->SizeY);
    return self->hBitmap != 0;
}
