/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107478EC;
extern "C" unsigned char D_1091B93D;
extern "C" void __cdecl func_103CFA10() {
    D_1091B93D = GRegisterNative(-1, D_107478EC);
}
