/* 4 functions from 0x10402A40 to 0x10403A40, found by Ghidra. */
// #include "common.h" // omitted for repacked unit

// --- repacked from Worker 4 Wave 8 (0x10403950) ---
struct W8_03950_FBlk260 { unsigned int d[0x98]; };
class W8_03950_Base { public: unsigned char _b[0x34]; W8_03950_Base(const W8_03950_Base&); virtual ~W8_03950_Base(); };
class Obj_10403950 : public W8_03950_Base {
public:
    int i38, i3c, i40, i44, i48, i4c, i50, i54, i58, i5c;
    unsigned int bf60_0:1;
    int i64;
    W8_03950_FBlk260 b68;
    virtual ~Obj_10403950();
};
Obj_10403950* w8_emit_10403950(const Obj_10403950& o) { return new Obj_10403950(o); }
