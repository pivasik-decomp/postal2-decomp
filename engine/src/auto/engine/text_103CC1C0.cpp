/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107474AC;
extern "C" unsigned char D_107D6B6C;
extern "C" void __cdecl func_103CC1C0() {
    D_107D6B6C = GRegisterNative(550, D_107474AC);
}
