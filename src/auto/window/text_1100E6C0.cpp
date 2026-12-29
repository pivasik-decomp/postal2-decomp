extern "C" wchar_t gKey[];
extern "C" wchar_t gSec[];
extern "C" __declspec(dllimport) const wchar_t* __cdecl loc_gen(const wchar_t* k, const wchar_t* s, const wchar_t* p);
extern "C" const wchar_t* __cdecl my_fn() {
    return loc_gen(gSec, gKey, 0);
}
