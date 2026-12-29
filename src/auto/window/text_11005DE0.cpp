__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
    __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
}
struct Owner { int pad; void* hWnd; };
struct WControl { char pad[0xc]; unsigned short id; char pad2[6]; Owner* owner; };
extern "C" int __fastcall func_11005DE0(WControl* self) {
    return GUnicodeOS ? SendMessageW(self->owner->hWnd, 0x111, 0x801d, (int)self->id)
                      : SendMessageA(self->owner->hWnd, 0x111, 0x801d, (int)self->id);
}
