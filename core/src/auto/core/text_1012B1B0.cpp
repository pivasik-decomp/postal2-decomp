struct Inner { const wchar_t* __thiscall func_10170750(int x); };
extern "C" const wchar_t D_101A1860[];
struct Outer {
    int pad;
    Inner* inner;
    const wchar_t* __thiscall func_1012B1B0() {
        return inner ? inner->func_10170750(0) : D_101A1860;
    }
};
const wchar_t* (Outer::*force_1012B1B0)() = &Outer::func_1012B1B0;
