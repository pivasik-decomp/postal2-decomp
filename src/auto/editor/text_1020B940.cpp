
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};
class EdObj1 : public UObject {
public:
    EdObj1();
    virtual ~EdObj1() { ConditionalDestroy(); }
};
EdObj1::EdObj1() {}
