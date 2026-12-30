struct Buf { char pad[0x94]; char* data; };
extern "C" void** __fastcall func_10553EF0(Buf* self, int edx, void** out, int idx) {
    *out = self->data + idx * 24;
    return out;
}
