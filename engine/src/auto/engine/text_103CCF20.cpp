/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1074742C;
extern "C" unsigned char D_107D6BFB;
extern "C" void __cdecl func_103CCF20() {
    D_107D6BFB = GRegisterNative(-1, D_1074742C);
}
