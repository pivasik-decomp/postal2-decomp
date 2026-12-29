typedef float FLOAT;
extern "C" __declspec(dllimport) int __cdecl rand(void);
FLOAT appFrand() {
    return rand() / (FLOAT)0x7fff;
}
