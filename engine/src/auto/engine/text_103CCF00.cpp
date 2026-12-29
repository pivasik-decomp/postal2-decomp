/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10747420;
extern "C" unsigned char D_107D6BF8;
extern "C" void __cdecl func_103CCF00() {
    D_107D6BF8 = GRegisterNative(524, D_10747420);
}
