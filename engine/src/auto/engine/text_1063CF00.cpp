class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C9580;
extern "C" void __cdecl dtor_1063CF00() {
    D_107C9580.UClass::~UClass();
}
