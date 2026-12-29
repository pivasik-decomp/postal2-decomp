/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1074747C;
extern "C" unsigned char D_107D6C0F;
extern "C" void __cdecl func_103CC760() {
    D_107D6C0F = GRegisterNative(523, D_1074747C);
}
