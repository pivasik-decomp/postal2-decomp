#ifndef POSTAL_MATERIAL_STATE_H
#define POSTAL_MATERIAL_STATE_H
class FMatrix {
public:
    float m[4][4];
    __declspec(dllimport) void operator*=(FMatrix rhs);
};
struct MaterialNode {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual MaterialNode *GetFallback();
    virtual int HasFallback();
    virtual FMatrix *GetMatrix(float time);
    char data[52];
    MaterialNode *child;
    union { unsigned char mode; unsigned color; void *opacity; };
    unsigned flags;
    unsigned char alpha;
};
struct ModifierState {
    int transform, blend, color, opacity;
    FMatrix matrix;
    unsigned char source, dimension;
    int projected;
    unsigned char style;
    int depthWrite, depthTest, alphaTest, twoSided;
    unsigned char alpha;
    unsigned tint;
    int alphaBlend;
    MaterialNode *fallback;
    void *opacityMap;
    int overrideOpacity;
};

#endif
