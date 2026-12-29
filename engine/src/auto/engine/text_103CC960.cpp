/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10747450;
extern "C" unsigned char D_107D6C04;
extern "C" void __cdecl func_103CC960() {
    D_107D6C04 = GRegisterNative(-1, D_10747450);
}
