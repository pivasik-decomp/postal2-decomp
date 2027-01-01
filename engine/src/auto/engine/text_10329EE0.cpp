// --- repacked from src/auto/engine/w65_a7f0.cpp (0x1032A7F0) ---
extern "C" {
__declspec(dllimport) int __cdecl sprintf(char* buf, const char* fmt, ...);
void __stdcall func_10386E30(void* ctx, const char* buf, int len);
extern char D_10748070[];
extern char D_1074806C[];
void __cdecl func_1032A7F0(void* ctx, const char* s, int count, const char* const* volatile arr) {
    char buf[256];
    int n = sprintf(buf, D_10748070, s);
    func_10386E30(ctx, buf, n);
    for (int i = 0; i != count; i++) {
        n = sprintf(buf, D_1074806C, arr[i]);
        func_10386E30(ctx, buf, n);
    }
}
}

// --- repacked from src/auto/engine/w65_a880.cpp (0x1032A880) ---
extern "C" {
__declspec(dllimport) int __cdecl sprintf(char* buf, const char* fmt, ...);
void __stdcall func_10386E30(void* ctx, const char* buf, int len);
extern char D_10748070[];
extern char D_10748074[];
void __cdecl func_1032A880(void* ctx, const char* s, int count, const char* const* volatile arr) {
    char buf[256];
    int n = sprintf(buf, D_10748070, s);
    func_10386E30(ctx, buf, n);
    for (int i = 0; i != count; i++) {
        n = sprintf(buf, D_10748074, arr[i]);
        func_10386E30(ctx, buf, n);
    }
}
}

// --- repacked from src/auto/engine/w29_gold2.c (0x1032AB70) ---
__declspec(dllimport) int __cdecl sscanf(const char *str, const char *fmt, ...);
extern void __stdcall func_10386730(char *buf, int size, void *fp);
extern char D_1074806C[];
extern char D_10748074[];
void __cdecl func_1032AA60(void *fp, int *unused, unsigned int n, int *arr)
{
    char buf[256];
    unsigned int i;
    func_10386730(buf, 256, fp);
    for (i = 0; i != n; i++) {
        func_10386730(buf, 256, fp);
        sscanf(buf, D_1074806C, &arr[i]);
    }
}
void __cdecl func_1032AAF0(void *fp, int *unused, unsigned int n, int *arr)
{
    char buf[256];
    unsigned int i;
    func_10386730(buf, 256, fp);
    for (i = 0; i != n; i++) {
        func_10386730(buf, 256, fp);
        sscanf(buf, D_10748074, &arr[i]);
    }
}
void __cdecl func_1032AB70(void *fp, int *unused, int *arr)
{
    char buf[256];
    int i;
    func_10386730(buf, 256, fp);
    for (i = 0; i < 4; i++) {
        func_10386730(buf, 256, fp);
        sscanf(buf, D_10748074, &arr[i]);
    }
}
