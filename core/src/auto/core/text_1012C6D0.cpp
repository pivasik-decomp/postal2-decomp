struct FPlane {
    float X, Y, Z, W;
    FPlane Flip() const;
};
FPlane FPlane::Flip() const {
    FPlane R;
    R.X = -X; R.Y = -Y; R.Z = -Z; R.W = -W;
    return R;
}
