class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B85D0;
extern "C" void __cdecl dtor_1063D130() {
    D_107B85D0.UClass::~UClass();
}
