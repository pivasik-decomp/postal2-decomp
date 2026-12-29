/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107473C8;
extern "C" unsigned char D_107D6BE2;
extern "C" void __cdecl func_103CBA00() {
    D_107D6BE2 = GRegisterNative(233, D_107473C8);
}
