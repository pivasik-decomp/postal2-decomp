/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10747480;
extern "C" unsigned char D_107D6C10;
extern "C" void __cdecl func_103CC740() {
    D_107D6C10 = GRegisterNative(522, D_10747480);
}
