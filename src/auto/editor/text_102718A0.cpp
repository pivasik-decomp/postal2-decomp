
struct V { float x, y, z; };
struct PackedVertex {
    int x : 11;
    int y : 11;
    int z : 10;
    V func_102718A0() const;
};
V PackedVertex::func_102718A0() const {
    V v;
    v.x = (float)x;
    v.y = (float)y;
    v.z = (float)z;
    return v;
}
