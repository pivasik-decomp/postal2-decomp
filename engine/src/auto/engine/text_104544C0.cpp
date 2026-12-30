struct FArray {
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};
extern "C" void __fastcall func_104544C0(FArray* self, int edx, int Slack) {
    self->Empty(1, Slack);
}
