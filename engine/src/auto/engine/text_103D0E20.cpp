/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107479AC;
extern "C" unsigned char D_10933E13;
extern "C" void __cdecl func_103D0E20() {
    D_10933E13 = GRegisterNative(302, D_107479AC);
}
