/* Engine Shard A - 100.0% match */
class __declspec(dllimport) FPlane {
public:
    float X, Y, Z, W;
    FPlane(const FPlane&);
};
struct S_103F78B0 {
    FPlane planes[32];
    int tail;
};
S_103F78B0 copy_103F78B0(const S_103F78B0& o) {
    S_103F78B0 r(o);
    return r;
}
