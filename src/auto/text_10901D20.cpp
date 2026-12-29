
struct S1D20 { void Dtor(); };
extern "C" S1D20 D_1092BF40;
extern "C" void __cdecl AtExit_1D20() {
    D_1092BF40.Dtor();
}
