/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107474DC;
extern "C" unsigned char D_107D6B72;
extern "C" void __cdecl func_103CC660() {
    D_107D6B72 = GRegisterNative(309, D_107474DC);
}
