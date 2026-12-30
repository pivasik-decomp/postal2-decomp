class FArray {
public:
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};
extern "C" void __fastcall func_104BEA90(FArray* self, int edx, int Slack) {
    self->Empty(0x10, Slack);
}
