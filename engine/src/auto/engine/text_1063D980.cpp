class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109311D0;
extern "C" void __cdecl dtor_1063D980() {
    D_109311D0.UClass::~UClass();
}
