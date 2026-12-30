class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B80C8;
extern "C" void __cdecl dtor_1063D310() {
    D_107B80C8.UClass::~UClass();
}
