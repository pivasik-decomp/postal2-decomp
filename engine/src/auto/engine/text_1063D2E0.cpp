class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C9078;
extern "C" void __cdecl dtor_1063D2E0() {
    D_107C9078.UClass::~UClass();
}
