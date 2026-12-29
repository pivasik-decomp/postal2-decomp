extern "C" int gA;
extern "C" int gB;
struct TReg { void __thiscall Register(int* a, int* b); };
extern TReg gReg;
extern "C" void __cdecl my_fn() {
    gReg.Register(&gA, &gB);
}
