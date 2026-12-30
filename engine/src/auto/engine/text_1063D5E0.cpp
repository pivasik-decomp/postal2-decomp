class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E0918;
extern "C" void __cdecl dtor_1063D5E0() {
    D_107E0918.UClass::~UClass();
}
