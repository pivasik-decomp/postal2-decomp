class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091E990;
extern "C" void __cdecl dtor_1063D850() {
    D_1091E990.UClass::~UClass();
}
