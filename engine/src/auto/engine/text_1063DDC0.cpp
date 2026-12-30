class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10940578;
extern "C" void __cdecl dtor_1063DDC0() {
    D_10940578.UClass::~UClass();
}
