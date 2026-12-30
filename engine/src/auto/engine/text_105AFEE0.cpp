extern "C" char D_106768E4[];
extern "C" __declspec(dllimport) void* __cdecl SteamInternal_FindOrCreateUserInterface(int User, const char* Version);
void __cdecl func_105AFEE0(void** Out) {
    *Out = SteamInternal_FindOrCreateUserInterface(0, D_106768E4);
}
