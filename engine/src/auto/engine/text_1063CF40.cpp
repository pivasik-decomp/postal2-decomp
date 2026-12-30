class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C4F10;
extern "C" void __cdecl dtor_1063CF40() {
    D_107C4F10.UClass::~UClass();
}
