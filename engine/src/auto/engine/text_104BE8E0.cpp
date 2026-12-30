struct Elem { char d[16]; };
struct Arr { Elem* Data; };
extern "C" Elem* __fastcall func_104BE8E0(Arr* self, int edx, int i) {
    return &self->Data[i];
}
