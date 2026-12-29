/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107478F0;
extern "C" unsigned char D_1091B93E;
extern "C" void __cdecl func_103CF9B0() {
    D_1091B93E = GRegisterNative(-1, D_107478F0);
}
