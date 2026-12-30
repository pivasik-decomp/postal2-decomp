class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BD148;
extern "C" void __cdecl dtor_1063D260() {
    D_107BD148.UClass::~UClass();
}
