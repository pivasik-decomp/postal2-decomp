/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107479A8;
extern "C" unsigned char D_10933E12;
extern "C" void __cdecl func_103D0E00() {
    D_10933E12 = GRegisterNative(385, D_107479A8);
}
