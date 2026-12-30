
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};
class EdObj2 : public UObject {
public:
    EdObj2();
    virtual ~EdObj2() { ConditionalDestroy(); }
};
EdObj2::EdObj2() {}
