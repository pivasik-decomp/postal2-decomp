struct FQuat { float X, Y, Z, W; };
extern "C" void __cdecl func_10269B30(FQuat& A, const FQuat& B) {
    float dx = A.X - B.X, dy = A.Y - B.Y, dz = A.Z - B.Z, dw = A.W - B.W;
    float sx = A.X + B.X, sy = A.Y + B.Y, sz = A.Z + B.Z, sw = A.W + B.W;
    if (dx*dx + dy*dy + dz*dz + dw*dw > sx*sx + sy*sy + sz*sz + sw*sw) {
        A.X = -A.X;
        A.Y = -A.Y;
        A.Z = -A.Z;
        A.W = -A.W;
    }
}
