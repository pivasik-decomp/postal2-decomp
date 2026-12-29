/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107474D0;
extern "C" unsigned char D_107D6C1B;
extern "C" void __cdecl func_103CB760() {
    D_107D6C1B = GRegisterNative(510, D_107474D0);
}
