class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C9F90;
extern "C" void __cdecl dtor_1063D060() {
    D_107C9F90.UClass::~UClass();
}
