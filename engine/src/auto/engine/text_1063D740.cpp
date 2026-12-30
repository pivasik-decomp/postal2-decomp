class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E79D0;
extern "C" void __cdecl dtor_1063D740() {
    D_107E79D0.UClass::~UClass();
}
