class FMemStack {
public:
    __declspec(dllimport) void Exit();
};
extern "C" FMemStack D_1091F5E0;
extern "C" void __cdecl dtor_1063D860() {
    D_1091F5E0.Exit();
}
