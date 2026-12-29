class FName {
public:
    int Index;
    __declspec(dllimport) const wchar_t* operator*() const;
};
class UObject {
public:
    __declspec(dllimport) const FName GetFName() const;
};
struct Node {
    int Tag;
    int p4, p8;
    UObject* Obj;
    int Match() const;
};
extern "C" wchar_t gName[];
__declspec(dllimport) int appStricmp(const wchar_t* a, const wchar_t* b);
int Node::Match() const {
    if (Tag == 10 && appStricmp(*Obj->GetFName(), gName) == 0)
        return 1;
    return 0;
}
