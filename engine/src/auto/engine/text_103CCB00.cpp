/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107475D8;
extern "C" unsigned char D_107D6C3C;
extern "C" void __cdecl func_103CCB00() {
    D_107D6C3C = GRegisterNative(-1, D_107475D8);
}
