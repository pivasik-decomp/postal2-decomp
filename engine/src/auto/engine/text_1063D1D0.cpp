class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BF480;
extern "C" void __cdecl dtor_1063D1D0() {
    D_107BF480.UClass::~UClass();
}
