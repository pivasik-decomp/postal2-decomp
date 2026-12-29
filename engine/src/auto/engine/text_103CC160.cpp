/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10747388;
extern "C" unsigned char D_107D6BD2;
extern "C" void __cdecl func_103CC160() {
    D_107D6BD2 = GRegisterNative(3969, D_10747388);
}
