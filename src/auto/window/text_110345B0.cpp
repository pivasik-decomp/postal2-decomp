extern "C" int gObj;
extern "C" void __cdecl helper_fn(int a, int* b);
extern "C" void __stdcall my_fn(int a) {
    helper_fn(a, &gObj);
}
