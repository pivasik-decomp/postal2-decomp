/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107472C0;
extern "C" unsigned char D_107D46CC;
extern "C" void __cdecl func_103CB380() {
    D_107D46CC = GRegisterNative(528, D_107472C0);
}
