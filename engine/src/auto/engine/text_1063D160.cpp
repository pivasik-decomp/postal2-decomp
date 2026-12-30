class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C30E0;
extern "C" void __cdecl dtor_1063D160() {
    D_107C30E0.UClass::~UClass();
}
