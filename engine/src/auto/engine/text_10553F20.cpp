struct Buf { char p[4]; char* data; };
extern "C" void** __fastcall func_10553F20(Buf* self, int edx, void** out, int idx) {
    *out = self->data + idx * 16;
    return out;
}