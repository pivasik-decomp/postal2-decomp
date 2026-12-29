/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10747328;
extern "C" unsigned char D_107D6BBA;
extern "C" void __cdecl func_103CBC60() {
    D_107D6BBA = GRegisterNative(-1, D_10747328);
}
