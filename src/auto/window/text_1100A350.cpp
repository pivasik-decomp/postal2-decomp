
extern __declspec(dllimport) int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall PostMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
struct Inner { void* pad; void* hWnd; };
struct Outer {
    char pad[0x14];
    Inner* h;
    void post_fn() {
        if (GUnicodeOS) PostMessageW(h->hWnd, 0x111, 0x801e, 0);
        else PostMessageA(h->hWnd, 0x111, 0x801e, 0);
    }
};
void force_fn(Outer* p) { p->post_fn(); }
