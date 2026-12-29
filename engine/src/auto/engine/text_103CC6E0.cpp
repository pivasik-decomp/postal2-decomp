/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107474C4;
extern "C" unsigned char D_107D6B6F;
extern "C" void __cdecl func_103CC6E0() {
    D_107D6B6F = GRegisterNative(312, D_107474C4);
}
