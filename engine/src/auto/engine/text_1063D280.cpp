class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C35E8;
extern "C" void __cdecl dtor_1063D280() {
    D_107C35E8.UClass::~UClass();
}
