// --- repacked from src/auto/opengldrv/w85_101CA520.cpp (0x101CA520) ---
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct __declspec(dllimport) FOutputDevice { void Logf(const wchar_t*, ...); };
extern "C" __declspec(dllimport) FOutputDevice* GLog;
extern int (__stdcall *SetTimerFn)(int a, int b, int c);
extern void (__stdcall *KillTimerFn)(int a);
struct WObj {
    char pad[0x24];
    int f24, f28, f2c, f30, f34;
    void Call(int a);
};
void WObj::Call(int a) {
    try {
        if (!f2c) appFailAssert("f2c", "f", 0x63d);
        GLog->Logf(L"%d", a);
        if (f34) KillTimerFn(f30);
        f30 = SetTimerFn(a, 0, 0x8761);
        f34 = 1;
        f24 = a;
        f28 = 0;
    } catch (wchar_t* Err) { throw Err; }
}
