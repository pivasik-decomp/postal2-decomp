class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C7750;
extern "C" void __cdecl dtor_1063CF30() {
    D_107C7750.UClass::~UClass();
}
