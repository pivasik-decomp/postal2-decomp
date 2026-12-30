struct Buf { void* vt; char* data; };
extern "C" void** __fastcall func_104587E0(Buf* self, int edx, void** out, int idx) {
    *out = self->data + idx * 24;
    return out;
}
