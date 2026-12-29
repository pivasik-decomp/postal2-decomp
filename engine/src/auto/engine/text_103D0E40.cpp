/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107479A4;
extern "C" unsigned char D_10933E11;
extern "C" void __cdecl func_103D0E40() {
    D_10933E11 = GRegisterNative(384, D_107479A4);
}
