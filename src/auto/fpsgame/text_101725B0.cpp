
#pragma pack(push, 4)
extern "C" unsigned long D_1018B05C;
class __declspec(dllimport) AAIController {
public:
    AAIController(const AAIController&);
    unsigned char pad[0x3b8];
};
class AFPSAIController : public AAIController {
public:
    unsigned int f3b8, f3bc, f3c0, f3c4, f3c8, f3cc;
    unsigned int b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1;
    unsigned int f3d4, f3d8, f3dc, f3e0, f3e4, f3e8, f3ec;
    unsigned int f3f0_0 : 1;
    unsigned int f3f4;
    AFPSAIController(const AFPSAIController& o);
};
#pragma pack(pop)
AFPSAIController::AFPSAIController(const AFPSAIController& o)
    : AAIController(o) {
    *(void**)this = &D_1018B05C;
    f3b8 = o.f3b8; f3bc = o.f3bc; f3c0 = o.f3c0;
    f3c4 = o.f3c4; f3c8 = o.f3c8; f3cc = o.f3cc;
    b0 = o.b0; b1 = o.b1; b2 = o.b2; b3 = o.b3; b4 = o.b4; b5 = o.b5;
    f3d4 = o.f3d4; f3d8 = o.f3d8; f3dc = o.f3dc;
    f3e0 = o.f3e0; f3e4 = o.f3e4; f3e8 = o.f3e8; f3ec = o.f3ec;
    f3f0_0 = o.f3f0_0;
    f3f4 = o.f3f4;
}
