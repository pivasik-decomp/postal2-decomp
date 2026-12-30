
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};
class __declspec(dllimport) AEmitter : public UObject {
public:
    virtual ~AEmitter();
};
class Emit1 : public AEmitter {
public:
    Emit1();
    virtual ~Emit1() { ConditionalDestroy(); }
};
Emit1::Emit1() {}
