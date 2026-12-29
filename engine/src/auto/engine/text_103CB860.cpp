/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10747384;
extern "C" unsigned char D_107D6BD1;
extern "C" void __cdecl func_103CB860() {
    D_107D6BD1 = GRegisterNative(3971, D_10747384);
}
