class FMatrix {
public:
    float M[4][4];
    __declspec(dllimport) static FMatrix Identity;
};

extern "C" void __cdecl func_100135F0(void* Dst, const void* Src, unsigned int Size);

struct FStageState {
    int f00;
    int f04;
    int f08;
    int f0c;
    float f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    FMatrix Matrix;
    FStageState();
};

FStageState::FStageState() {
    func_100135F0(&Matrix, &FMatrix::Identity, sizeof(FMatrix));
    f40 = 0;
    f38 = 0;
    f3c = 0;
    f04 = 3;
    f08 = 3;
    f0c = 3;
    f10 = -1000.0f;
    f00 = 0;
    f34 = 1;
    f1c = 1;
    f20 = 1;
    f24 = 1;
    f14 = 2;
    f28 = 1;
    f2c = 1;
    f30 = 1;
    f18 = 2;
}
