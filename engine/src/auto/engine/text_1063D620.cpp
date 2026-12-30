class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E0E20;
extern "C" void __cdecl dtor_1063D620() {
    D_107E0E20.UClass::~UClass();
}
