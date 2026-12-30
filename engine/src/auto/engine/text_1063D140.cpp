class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C6330;
extern "C" void __cdecl dtor_1063D140() {
    D_107C6330.UClass::~UClass();
}
