/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1074756C;
extern "C" unsigned char D_107D6B84;
extern "C" void __cdecl func_103CC2A0() {
    D_107D6B84 = GRegisterNative(-1, D_1074756C);
}
