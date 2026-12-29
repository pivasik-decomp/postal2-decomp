extern "C" void* D_102B9B48;
class __declspec(dllimport) FVector { public: float x, y, z; FVector(); };
class __declspec(dllimport) FRotator { public: int p, y, r; FRotator(); };
class FEditorConstraints {
public:
    void* vptr; int f4, f8; FVector v; int f18; FRotator r;
    FEditorConstraints();
};
FEditorConstraints::FEditorConstraints() : vptr(&D_102B9B48) {}
