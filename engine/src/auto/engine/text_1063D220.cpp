class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C9A88;
extern "C" void __cdecl dtor_1063D220() {
    D_107C9A88.UClass::~UClass();
}
