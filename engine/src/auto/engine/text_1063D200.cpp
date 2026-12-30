class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B7BC0;
extern "C" void __cdecl dtor_1063D200() {
    D_107B7BC0.UClass::~UClass();
}
