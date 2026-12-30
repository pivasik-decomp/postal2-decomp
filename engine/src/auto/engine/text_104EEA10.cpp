struct FArray {
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};
extern "C" void __fastcall func_104EEA10(FArray* self, int edx, int Slack) {
    self->Empty(40, Slack);
}
