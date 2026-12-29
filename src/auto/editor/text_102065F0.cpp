extern "C" void* gPtr;
extern "C" __declspec(dllimport) unsigned char __cdecl reg_native(int idx, void* p);
extern "C" unsigned char gRes;
extern "C" void __cdecl my_fn() {
    gRes = reg_native(-1, &gPtr);
}
