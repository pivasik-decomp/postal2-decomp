/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107473B8;
extern "C" unsigned char D_107D6BDE;
extern "C" void __cdecl func_103CC420() {
    D_107D6BDE = GRegisterNative(-1, D_107473B8);
}
