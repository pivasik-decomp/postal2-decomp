struct Buf { char p[8]; char* data; };
extern "C" void** __fastcall func_10458780(Buf* self, int edx, void** out, int idx) {
    *out = self->data + idx * 32;
    return out;
}