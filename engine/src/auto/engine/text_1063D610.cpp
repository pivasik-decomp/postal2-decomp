class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E4578;
extern "C" void __cdecl dtor_1063D610() {
    D_107E4578.UClass::~UClass();
}
