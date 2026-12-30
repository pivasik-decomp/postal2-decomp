struct Elem { char d[8]; };
struct Arr { Elem* Data; };
extern "C" Elem* __fastcall func_104B3B10(Arr* self, int edx, int i) { return &self->Data[i]; }
