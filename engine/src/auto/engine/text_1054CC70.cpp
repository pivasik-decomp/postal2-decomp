/* Engine Shard B Wave 2 - 100.0% match */
struct FVec3 { float x, y, z; };
class FPlane {
public:
    float x, y, z, w;
    __declspec(dllimport) FPlane operator*(float Scale) const;
};
struct Out {
    void func_103F7710(const FPlane* p);
};
struct Self {
    float func_1054C6C0(FVec3 a, FVec3 b);
    int pad;
    FPlane plane;
};
extern "C" Out* __fastcall func_1054CC70(Self* self, int edx, Out* out, FVec3 a, FVec3 b) {
    float s = self->func_1054C6C0(a, b);
    FPlane p = self->plane * s;
    out->func_103F7710(&p);
    return out;
}
