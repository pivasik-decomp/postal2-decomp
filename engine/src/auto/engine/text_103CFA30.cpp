/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107478E8;
extern "C" unsigned char D_1091B93C;
extern "C" void __cdecl func_103CFA30() {
    D_1091B93C = GRegisterNative(-1, D_107478E8);
}
