/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107473E4;
extern "C" unsigned char D_107D6BE9;
extern "C" void __cdecl func_103CD080() {
    D_107D6BE9 = GRegisterNative(-1, D_107473E4);
}
