extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct S10453DD0 { int x[8]; void __thiscall func_10453DD0(); };
void __thiscall S10453DD0::func_10453DD0() {
    memset(x, 0, sizeof(x));
}
