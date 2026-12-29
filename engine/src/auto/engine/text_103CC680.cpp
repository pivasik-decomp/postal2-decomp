/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107475AC;
extern "C" unsigned char D_107D6B8C;
extern "C" void __cdecl func_103CC680() {
    D_107D6B8C = GRegisterNative(277, D_107475AC);
}
