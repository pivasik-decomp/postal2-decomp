#ifndef POSTAL_NATIVE_DESTRUCTION_H
#define POSTAL_NATIVE_DESTRUCTION_H
class UObject {
public:
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void *, unsigned int);
};
class FMalloc {
public:
    virtual void Slot0()=0;
    virtual void Slot1()=0;
    virtual void Free(void*)=0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
class AAIController : public UObject {
public:
    __declspec(dllimport) virtual ~AAIController();
};
class AEmitter : public UObject {
public:
    __declspec(dllimport) virtual ~AEmitter();
};
class AInternetInfo : public UObject {
public:
    __declspec(dllimport) virtual ~AInternetInfo();
};
class APathNode : public UObject {
public:
    __declspec(dllimport) virtual ~APathNode();
};
class UCommandlet : public UObject {
public:
    __declspec(dllimport) virtual ~UCommandlet();
};
class UExporter : public UObject {
public:
    __declspec(dllimport) virtual ~UExporter();
};
class UFactory : public UObject {
public:
    __declspec(dllimport) virtual ~UFactory();
};
class UMatSubAction : public UObject {
public:
    __declspec(dllimport) virtual ~UMatSubAction();
};
class UParticleEmitter : public UObject {
public:
    __declspec(dllimport) virtual ~UParticleEmitter();
};
class USpriteEmitter : public UObject {
public:
    __declspec(dllimport) virtual ~USpriteEmitter();
};
class Native_100354A0_10022600 : public AEmitter {
public:
    __forceinline ~Native_100354A0_10022600() { ConditionalDestroy(); }
    void *func_10022600(unsigned flags);
};

class Native_10035D08_10025FD0 : public USpriteEmitter {
public:
    __forceinline ~Native_10035D08_10025FD0() { ConditionalDestroy(); }
    void *func_10025FD0(unsigned flags);
};

class Native_102B99A8_1020EAE0 : public UObject {
public:
    __forceinline ~Native_102B99A8_1020EAE0() { ConditionalDestroy(); }
    void *func_1020EAE0(unsigned flags);
};

class Native_102BA868_1020EC50 : public UExporter {
public:
    __forceinline ~Native_102BA868_1020EC50() { ConditionalDestroy(); }
    void *func_1020EC50(unsigned flags);
};

class Native_102BA8F4_1020ED40 : public UExporter {
public:
    __forceinline ~Native_102BA8F4_1020ED40() { ConditionalDestroy(); }
    void *func_1020ED40(unsigned flags);
};

class Native_102BA090_1020EE30 : public UFactory {
public:
    __forceinline ~Native_102BA090_1020EE30() { ConditionalDestroy(); }
    void *func_1020EE30(unsigned flags);
};

class Native_102BA1B0_1020EF20 : public UFactory {
public:
    __forceinline ~Native_102BA1B0_1020EF20() { ConditionalDestroy(); }
    void *func_1020EF20(unsigned flags);
};

class Native_102B9EE8_1020F1A0 : public UExporter {
public:
    __forceinline ~Native_102B9EE8_1020F1A0() { ConditionalDestroy(); }
    void *func_1020F1A0(unsigned flags);
};

class Native_102BABB0_1020F290 : public UExporter {
public:
    __forceinline ~Native_102BABB0_1020F290() { ConditionalDestroy(); }
    void *func_1020F290(unsigned flags);
};

class Native_102BAB24_1020F380 : public UExporter {
public:
    __forceinline ~Native_102BAB24_1020F380() { ConditionalDestroy(); }
    void *func_1020F380(unsigned flags);
};

class Native_102BA240_1020F470 : public UFactory {
public:
    __forceinline ~Native_102BA240_1020F470() { ConditionalDestroy(); }
    void *func_1020F470(unsigned flags);
};

class Native_102BAA0C_1020F770 : public UExporter {
public:
    __forceinline ~Native_102BAA0C_1020F770() { ConditionalDestroy(); }
    void *func_1020F770(unsigned flags);
};

class Native_102BA360_1020F860 : public UFactory {
public:
    __forceinline ~Native_102BA360_1020F860() { ConditionalDestroy(); }
    void *func_1020F860(unsigned flags);
};

class Native_102B9F74_1020F950 : public UExporter {
public:
    __forceinline ~Native_102B9F74_1020F950() { ConditionalDestroy(); }
    void *func_1020F950(unsigned flags);
};

class Native_102BA980_1020FA40 : public UExporter {
public:
    __forceinline ~Native_102BA980_1020FA40() { ConditionalDestroy(); }
    void *func_1020FA40(unsigned flags);
};

class Native_102BA2D0_1020FB30 : public UFactory {
public:
    __forceinline ~Native_102BA2D0_1020FB30() { ConditionalDestroy(); }
    void *func_1020FB30(unsigned flags);
};

class Native_102BAC3C_1020FD20 : public UExporter {
public:
    __forceinline ~Native_102BAC3C_1020FD20() { ConditionalDestroy(); }
    void *func_1020FD20(unsigned flags);
};

class Native_102BA510_1020FE10 : public UFactory {
public:
    __forceinline ~Native_102BA510_1020FE10() { ConditionalDestroy(); }
    void *func_1020FE10(unsigned flags);
};

class Native_102BA7DC_1020FF00 : public UExporter {
public:
    __forceinline ~Native_102BA7DC_1020FF00() { ConditionalDestroy(); }
    void *func_1020FF00(unsigned flags);
};

class Native_102BA480_1020FFF0 : public UFactory {
public:
    __forceinline ~Native_102BA480_1020FFF0() { ConditionalDestroy(); }
    void *func_1020FFF0(unsigned flags);
};

class Native_102BAA98_102100E0 : public UExporter {
public:
    __forceinline ~Native_102BAA98_102100E0() { ConditionalDestroy(); }
    void *func_102100E0(unsigned flags);
};

class Native_102BA3F0_102101D0 : public UFactory {
public:
    __forceinline ~Native_102BA3F0_102101D0() { ConditionalDestroy(); }
    void *func_102101D0(unsigned flags);
};

class Native_102BA750_102102C0 : public UExporter {
public:
    __forceinline ~Native_102BA750_102102C0() { ConditionalDestroy(); }
    void *func_102102C0(unsigned flags);
};

class Native_102BAD54_102103B0 : public UExporter {
public:
    __forceinline ~Native_102BAD54_102103B0() { ConditionalDestroy(); }
    void *func_102103B0(unsigned flags);
};

class Native_102BAE6C_102104A0 : public UExporter {
public:
    __forceinline ~Native_102BAE6C_102104A0() { ConditionalDestroy(); }
    void *func_102104A0(unsigned flags);
};

class Native_102BACC8_10210590 : public UExporter {
public:
    __forceinline ~Native_102BACC8_10210590() { ConditionalDestroy(); }
    void *func_10210590(unsigned flags);
};

class Native_102BADE0_10210680 : public UExporter {
public:
    __forceinline ~Native_102BADE0_10210680() { ConditionalDestroy(); }
    void *func_10210680(unsigned flags);
};

class Native_102BA5A0_10210770 : public UFactory {
public:
    __forceinline ~Native_102BA5A0_10210770() { ConditionalDestroy(); }
    void *func_10210770(unsigned flags);
};

class Native_102BA120_10210860 : public UFactory {
public:
    __forceinline ~Native_102BA120_10210860() { ConditionalDestroy(); }
    void *func_10210860(unsigned flags);
};

class Native_102B9E3C_10210950 : public UObject {
public:
    __forceinline ~Native_102B9E3C_10210950() { ConditionalDestroy(); }
    void *func_10210950(unsigned flags);
};

class Native_102B99A8_10210BA0 : public UObject {
public:
    __forceinline ~Native_102B99A8_10210BA0() { ConditionalDestroy(); }
    void *func_10210BA0(unsigned flags);
};

class Native_102BA868_10210C60 : public UExporter {
public:
    __forceinline ~Native_102BA868_10210C60() { ConditionalDestroy(); }
    void *func_10210C60(unsigned flags);
};

class Native_102BA8F4_10210CF0 : public UExporter {
public:
    __forceinline ~Native_102BA8F4_10210CF0() { ConditionalDestroy(); }
    void *func_10210CF0(unsigned flags);
};

class Native_102BA090_10210D80 : public UFactory {
public:
    __forceinline ~Native_102BA090_10210D80() { ConditionalDestroy(); }
    void *func_10210D80(unsigned flags);
};

class Native_102BA1B0_10210E10 : public UFactory {
public:
    __forceinline ~Native_102BA1B0_10210E10() { ConditionalDestroy(); }
    void *func_10210E10(unsigned flags);
};

class Native_102B9EE8_10210F80 : public UExporter {
public:
    __forceinline ~Native_102B9EE8_10210F80() { ConditionalDestroy(); }
    void *func_10210F80(unsigned flags);
};

class Native_102BABB0_10211010 : public UExporter {
public:
    __forceinline ~Native_102BABB0_10211010() { ConditionalDestroy(); }
    void *func_10211010(unsigned flags);
};

class Native_102BAB24_102110A0 : public UExporter {
public:
    __forceinline ~Native_102BAB24_102110A0() { ConditionalDestroy(); }
    void *func_102110A0(unsigned flags);
};

class Native_102BA240_10211130 : public UFactory {
public:
    __forceinline ~Native_102BA240_10211130() { ConditionalDestroy(); }
    void *func_10211130(unsigned flags);
};

class Native_102BAA0C_10211320 : public UExporter {
public:
    __forceinline ~Native_102BAA0C_10211320() { ConditionalDestroy(); }
    void *func_10211320(unsigned flags);
};

class Native_102BA360_102113B0 : public UFactory {
public:
    __forceinline ~Native_102BA360_102113B0() { ConditionalDestroy(); }
    void *func_102113B0(unsigned flags);
};

class Native_102B9F74_10211440 : public UExporter {
public:
    __forceinline ~Native_102B9F74_10211440() { ConditionalDestroy(); }
    void *func_10211440(unsigned flags);
};

class Native_102BA980_102114D0 : public UExporter {
public:
    __forceinline ~Native_102BA980_102114D0() { ConditionalDestroy(); }
    void *func_102114D0(unsigned flags);
};

class Native_102BA2D0_10211560 : public UFactory {
public:
    __forceinline ~Native_102BA2D0_10211560() { ConditionalDestroy(); }
    void *func_10211560(unsigned flags);
};

class Native_102BAC3C_10211690 : public UExporter {
public:
    __forceinline ~Native_102BAC3C_10211690() { ConditionalDestroy(); }
    void *func_10211690(unsigned flags);
};

class Native_102BA510_10211720 : public UFactory {
public:
    __forceinline ~Native_102BA510_10211720() { ConditionalDestroy(); }
    void *func_10211720(unsigned flags);
};

class Native_102BA7DC_102117B0 : public UExporter {
public:
    __forceinline ~Native_102BA7DC_102117B0() { ConditionalDestroy(); }
    void *func_102117B0(unsigned flags);
};

class Native_102BA480_10211840 : public UFactory {
public:
    __forceinline ~Native_102BA480_10211840() { ConditionalDestroy(); }
    void *func_10211840(unsigned flags);
};

class Native_102BAA98_102118D0 : public UExporter {
public:
    __forceinline ~Native_102BAA98_102118D0() { ConditionalDestroy(); }
    void *func_102118D0(unsigned flags);
};

class Native_102BA3F0_10211960 : public UFactory {
public:
    __forceinline ~Native_102BA3F0_10211960() { ConditionalDestroy(); }
    void *func_10211960(unsigned flags);
};

class Native_102BA750_102119F0 : public UExporter {
public:
    __forceinline ~Native_102BA750_102119F0() { ConditionalDestroy(); }
    void *func_102119F0(unsigned flags);
};

class Native_102BAD54_10211A80 : public UExporter {
public:
    __forceinline ~Native_102BAD54_10211A80() { ConditionalDestroy(); }
    void *func_10211A80(unsigned flags);
};

class Native_102BAE6C_10211B10 : public UExporter {
public:
    __forceinline ~Native_102BAE6C_10211B10() { ConditionalDestroy(); }
    void *func_10211B10(unsigned flags);
};

class Native_102BACC8_10211BA0 : public UExporter {
public:
    __forceinline ~Native_102BACC8_10211BA0() { ConditionalDestroy(); }
    void *func_10211BA0(unsigned flags);
};

class Native_102BADE0_10211C30 : public UExporter {
public:
    __forceinline ~Native_102BADE0_10211C30() { ConditionalDestroy(); }
    void *func_10211C30(unsigned flags);
};

class Native_102BA5A0_10211CC0 : public UFactory {
public:
    __forceinline ~Native_102BA5A0_10211CC0() { ConditionalDestroy(); }
    void *func_10211CC0(unsigned flags);
};

class Native_102B9E3C_10211DE0 : public UObject {
public:
    __forceinline ~Native_102B9E3C_10211DE0() { ConditionalDestroy(); }
    void *func_10211DE0(unsigned flags);
};

class Native_102BBC94_10217750 : public UCommandlet {
public:
    __forceinline ~Native_102BBC94_10217750() { ConditionalDestroy(); }
    void *func_10217750(unsigned flags);
};

class Native_102BC784_10218DB0 : public UCommandlet {
public:
    __forceinline ~Native_102BC784_10218DB0() { ConditionalDestroy(); }
    void *func_10218DB0(unsigned flags);
};

class Native_102BCED0_1021B1D0 : public UCommandlet {
public:
    __forceinline ~Native_102BCED0_1021B1D0() { ConditionalDestroy(); }
    void *func_1021B1D0(unsigned flags);
};

class Native_102BD320_1021BD80 : public UCommandlet {
public:
    __forceinline ~Native_102BD320_1021BD80() { ConditionalDestroy(); }
    void *func_1021BD80(unsigned flags);
};

class Native_102BD6F0_1021CC10 : public UCommandlet {
public:
    __forceinline ~Native_102BD6F0_1021CC10() { ConditionalDestroy(); }
    void *func_1021CC10(unsigned flags);
};

class Native_102BD8E0_1021D7C0 : public UCommandlet {
public:
    __forceinline ~Native_102BD8E0_1021D7C0() { ConditionalDestroy(); }
    void *func_1021D7C0(unsigned flags);
};

class Native_102BDB04_1021DF20 : public UCommandlet {
public:
    __forceinline ~Native_102BDB04_1021DF20() { ConditionalDestroy(); }
    void *func_1021DF20(unsigned flags);
};

class Native_102BE00C_1021F110 : public UCommandlet {
public:
    __forceinline ~Native_102BE00C_1021F110() { ConditionalDestroy(); }
    void *func_1021F110(unsigned flags);
};

class Native_102BF9D0_10221590 : public UCommandlet {
public:
    __forceinline ~Native_102BF9D0_10221590() { ConditionalDestroy(); }
    void *func_10221590(unsigned flags);
};

class Native_102BF4E0_10221660 : public UCommandlet {
public:
    __forceinline ~Native_102BF4E0_10221660() { ConditionalDestroy(); }
    void *func_10221660(unsigned flags);
};

class Native_102DC00C_1029BD50 : public UCommandlet {
public:
    __forceinline ~Native_102DC00C_1029BD50() { ConditionalDestroy(); }
    void *func_1029BD50(unsigned flags);
};

class Native_102DC7E0_1029DF60 : public UCommandlet {
public:
    __forceinline ~Native_102DC7E0_1029DF60() { ConditionalDestroy(); }
    void *func_1029DF60(unsigned flags);
};

class Native_1018AD5C_101748C0 : public APathNode {
public:
    __forceinline ~Native_1018AD5C_101748C0() { ConditionalDestroy(); }
    void *func_101748C0(unsigned flags);
};

class Native_1018B05C_10174980 : public AAIController {
public:
    __forceinline ~Native_1018B05C_10174980() { ConditionalDestroy(); }
    void *func_10174980(unsigned flags);
};

class Native_1018A750_10174D10 : public UCommandlet {
public:
    __forceinline ~Native_1018A750_10174D10() { ConditionalDestroy(); }
    void *func_10174D10(unsigned flags);
};

class Native_10720E24_10704150 : public AInternetInfo {
public:
    __forceinline ~Native_10720E24_10704150() { ConditionalDestroy(); }
    void *func_10704150(unsigned flags);
};

class Native_10720E24_10704470 : public AInternetInfo {
public:
    __forceinline ~Native_10720E24_10704470() { ConditionalDestroy(); }
    void *func_10704470(unsigned flags);
};

class Native_107234E0_1070E570 : public UCommandlet {
public:
    __forceinline ~Native_107234E0_1070E570() { ConditionalDestroy(); }
    void *func_1070E570(unsigned flags);
};

class Native_10723568_1070E610 : public UCommandlet {
public:
    __forceinline ~Native_10723568_1070E610() { ConditionalDestroy(); }
    void *func_1070E610(unsigned flags);
};

class Native_1037F308_10371A10 : public UMatSubAction {
public:
    __forceinline ~Native_1037F308_10371A10() { ConditionalDestroy(); }
    void *func_10371A10(unsigned flags);
};

class Native_1037F290_10371AD0 : public UMatSubAction {
public:
    __forceinline ~Native_1037F290_10371AD0() { ConditionalDestroy(); }
    void *func_10371AD0(unsigned flags);
};
#endif
