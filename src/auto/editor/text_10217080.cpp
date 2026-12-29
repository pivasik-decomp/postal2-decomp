extern "C" __declspec(dllimport) void* __cdecl static_cls();
struct TSub {
    void* __thiscall base_init(void* c);
    TSub();
};
TSub::TSub() {
    base_init(static_cls());
}
