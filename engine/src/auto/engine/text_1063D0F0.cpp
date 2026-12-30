class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C5920;
extern "C" void __cdecl dtor_1063D0F0() {
    D_107C5920.UClass::~UClass();
}
