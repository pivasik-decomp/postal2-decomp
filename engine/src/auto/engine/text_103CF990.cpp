/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107478E4;
extern "C" unsigned char D_1091B93B;
extern "C" void __cdecl func_103CF990() {
    D_1091B93B = GRegisterNative(-1, D_107478E4);
}
