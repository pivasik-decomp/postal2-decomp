// Matched by Worker 6 Batch 26 (VS2013 Express RTM own-18.0.21005)
// Target: window/text_11022E00.obj (179 B, 8 relocs, zero-0xcc, 100.0% exact)
// Flags: /O2 /W3 /EHs /Oy- /GS


extern "C" {
    __declspec(dllimport) int __stdcall PostMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
    __declspec(dllimport) int __stdcall PostMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
    __declspec(dllimport) short __stdcall GetKeyState(int nVirtKey);
}
__declspec(dllimport) int GUnicodeOS;
struct WParent { unsigned char Pad[0x48]; void* hWnd; };
struct WChild { void* Vtbl; WParent* Parent; void OnKeyDown(int Unused, int Key); };
void WChild::OnKeyDown(int Unused, int Key)
{
    if (Key == 0x26 || Key == 0x28) {
        if (GUnicodeOS)
            PostMessageW(Parent->hWnd, 0x100, Key, 0);
        else
            PostMessageA(Parent->hWnd, 0x100, Key, 0);
    }
    if (Key == 0x09) {
        if (GUnicodeOS) {
            void* h = Parent->hWnd;
            PostMessageW(h, 0x100, (GetKeyState(0x10) & 0x8000) ? 0x26 : 0x28, 0);
        } else {
            void* h = Parent->hWnd;
            PostMessageA(h, 0x100, (GetKeyState(0x10) & 0x8000) ? 0x26 : 0x28, 0);
        }
    }
}
