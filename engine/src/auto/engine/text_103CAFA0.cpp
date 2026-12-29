/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107472A4;
extern "C" unsigned char D_107D3BA9;
extern "C" void __cdecl func_103CAFA0() {
    D_107D3BA9 = GRegisterNative(483, D_107472A4);
}
