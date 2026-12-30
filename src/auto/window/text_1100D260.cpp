
extern __declspec(dllimport) int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
struct W {
    void* pad; void* hWnd;
    int send_fn(unsigned int wParam) {
        if (GUnicodeOS) return SendMessageW(hWnd, 0x130c, wParam, 0);
        return SendMessageA(hWnd, 0x130c, wParam, 0);
    }
};
int force_fn(W* p, unsigned int w) { return p->send_fn(w); }
