struct S { char* data; };
extern "C" char* __fastcall func_104C2570(S* self, int edx, int idx) {
    return self->data + idx * 68;
}