/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107473C0;
extern "C" unsigned char D_107D6BE0;
extern "C" void __cdecl func_103CC3E0() {
    D_107D6BE0 = GRegisterNative(262, D_107473C0);
}
