__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
    __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
}
struct WControl { int pad; void* hWnd; };
extern "C" void __fastcall func_1100DB50(WControl* self, int _edx, int* arr, int count) {
    if (GUnicodeOS) SendMessageW(self->hWnd, 0x409, 1, 0);
    else SendMessageA(self->hWnd, 0x409, 1, 0);
    for (int i = 0; i < count; i++) {
        if (GUnicodeOS) SendMessageW(self->hWnd, 0x404, 0, arr[i]);
        else SendMessageA(self->hWnd, 0x404, 0, arr[i]);
    }
}