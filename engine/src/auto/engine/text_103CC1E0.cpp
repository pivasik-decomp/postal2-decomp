/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107475D4;
extern "C" unsigned char D_107D6B91;
extern "C" void __cdecl func_103CC1E0() {
    D_107D6B91 = GRegisterNative(-1, D_107475D4);
}
