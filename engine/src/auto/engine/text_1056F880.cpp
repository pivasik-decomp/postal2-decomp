struct FVector { float X, Y, Z; };
struct __declspec(dllimport) FCoords {
    FCoords();
    FVector Origin;
    FVector XAxis;
    FVector YAxis;
    FVector ZAxis;
};
struct FQuat { float X, Y, Z, W; };
struct S_1056F880 : public FCoords {
    S_1056F880(FQuat Q);
};
S_1056F880::S_1056F880(FQuat Q) {
    Origin.X = 0.0f;
    Origin.Y = 0.0f;
    Origin.Z = 0.0f;
    float x2 = Q.X + Q.X;
    float y2 = Q.Y + Q.Y;
    float z2 = Q.Z + Q.Z;
    float xx = Q.X * x2; float xy = Q.X * y2; float xz = Q.X * z2;
    float yy = Q.Y * y2; float yz = Q.Y * z2; float zz = Q.Z * z2;
    float wx = Q.W * x2; float wy = Q.W * y2; float wz = Q.W * z2;

    XAxis.X = 1.0f - (yy + zz);
    XAxis.Y = xy - wz;
    XAxis.Z = xz + wy;

    YAxis.X = xy + wz;
    YAxis.Y = 1.0f - (xx + zz);
    YAxis.Z = yz - wx;

    ZAxis.X = xz - wy;
    ZAxis.Y = yz + wx;
    ZAxis.Z = 1.0f - (xx + yy);
}
