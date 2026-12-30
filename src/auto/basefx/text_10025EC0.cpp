
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};
class __declspec(dllimport) USpriteEmitter : public UObject {
public:
    virtual ~USpriteEmitter();
};
class Emit3 : public USpriteEmitter {
public:
    Emit3();
    virtual ~Emit3() { ConditionalDestroy(); }
};
Emit3::Emit3() {}
