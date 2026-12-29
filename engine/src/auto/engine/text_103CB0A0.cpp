/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107472AC;
extern "C" unsigned char D_107D3BAB;
extern "C" void __cdecl func_103CB0A0() {
    D_107D3BAB = GRegisterNative(-1, D_107472AC);
}
