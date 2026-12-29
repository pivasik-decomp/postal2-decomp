/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1074758C;
extern "C" unsigned char D_107D6B88;
extern "C" void __cdecl func_103CB960() {
    D_107D6B88 = GRegisterNative(279, D_1074758C);
}
