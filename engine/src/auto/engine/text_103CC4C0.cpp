/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107472F0;
extern "C" unsigned char D_107D6BAC;
extern "C" void __cdecl func_103CC4C0() {
    D_107D6BAC = GRegisterNative(3970, D_107472F0);
}
