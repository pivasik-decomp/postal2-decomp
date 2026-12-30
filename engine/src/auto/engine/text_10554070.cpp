extern "C" void __cdecl func_10469380(void* dst, const void* src, int count);
struct Buf { void* vt; void* data; int count; };
extern "C" void __fastcall func_10554070(Buf* self, int edx, void* dst) {
    func_10469380(dst, self->data, self->count * 16);
}
