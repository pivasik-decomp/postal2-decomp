class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D41C8;
extern "C" void __cdecl dtor_1063D410() {
    D_107D41C8.UClass::~UClass();
}
