class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C7248;
extern "C" void __cdecl dtor_1063D1A0() {
    D_107C7248.UClass::~UClass();
}
