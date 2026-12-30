struct Buf { char p[4]; char* data; };
extern "C" void** __fastcall func_104587C0(Buf* self, int edx, void** out, int idx) {
    *out = self->data + idx * 8;
    return out;
}