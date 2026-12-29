struct Elem { char data[0x2c]; };
struct Arr {
    Elem* Data;
    Elem* __thiscall func_1016D3D0(int i) {
        return &Data[i];
    }
};
Elem* (Arr::*force_1016D3D0)(int) = &Arr::func_1016D3D0;
