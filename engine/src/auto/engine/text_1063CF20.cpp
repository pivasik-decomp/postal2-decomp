class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C7C58;
extern "C" void __cdecl dtor_1063CF20() {
    D_107C7C58.UClass::~UClass();
}
