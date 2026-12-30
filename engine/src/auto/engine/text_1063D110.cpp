class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B8AD8;
extern "C" void __cdecl dtor_1063D110() {
    D_107B8AD8.UClass::~UClass();
}
