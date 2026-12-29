/* Engine Shard A Wave 5 - 100.0% zero-alias GRegisterNative init */
class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_107475D0;
extern "C" unsigned char D_107D6C3B;
extern "C" void __cdecl func_103CCB20() {
    D_107D6C3B = GRegisterNative(-1, D_107475D0);
}
