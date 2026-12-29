struct S100270D0 {
    char pad[0x5a8];
    int arr[1];
};
extern "C" void __fastcall func_100270D0(S100270D0* self, int /*edx*/, int idx, int val) {
    self->arr[idx] = val;
}
