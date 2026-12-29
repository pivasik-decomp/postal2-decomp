__declspec(dllimport) wchar_t* __cdecl appStrcpy(wchar_t*, const wchar_t*);
struct S {
    wchar_t Name[0x80];
    int f100;
    int f104;
    float f108;
    float f10c;
    int f110;
    int f114;
    int f118;
    int f11c;
    int f120;
    int f124;
};
extern "C" S* __fastcall func_1023C2D0(S* self, int, const wchar_t* name, int a, int b, float c, float d, int e, int f, int g, int h, int i, int j) {
    appStrcpy(self->Name, name);
    self->f100 = a;
    self->f104 = b;
    self->f108 = c;
    self->f10c = d;
    self->f110 = e;
    self->f114 = f;
    self->f118 = g;
    self->f11c = h;
    self->f120 = i;
    self->f124 = j;
    return self;
}
