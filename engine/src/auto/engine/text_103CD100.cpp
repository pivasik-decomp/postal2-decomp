/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107474E0;
extern "C" unsigned char D_107D6C1D;
extern "C" void __cdecl func_103CD100() {
    D_107D6C1D = GRegisterNative(315, D_107474E0);
}
