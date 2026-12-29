/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10747440;
extern "C" unsigned char D_107D6C00;
extern "C" void __cdecl func_103CCF40() {
    D_107D6C00 = GRegisterNative(-1, D_10747440);
}
