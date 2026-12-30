class FCoords;
class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector TransformVectorByTranspose(const FCoords& Coords) const;
};
class __declspec(dllimport) FCoords {
public:
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords();
    FCoords Transpose() const;
};
FCoords __cdecl func_10583640(const FCoords& A, const FCoords& B) {
    FCoords T = A.Transpose();
    FCoords Out;
    Out.XAxis = T.XAxis.TransformVectorByTranspose(B);
    Out.YAxis = T.YAxis.TransformVectorByTranspose(B);
    Out.ZAxis = T.ZAxis.TransformVectorByTranspose(B);
    FVector Delta;
    Delta.X = A.Origin.X - B.Origin.X;
    Delta.Y = A.Origin.Y - B.Origin.Y;
    Delta.Z = A.Origin.Z - B.Origin.Z;
    Out.Origin = Delta.TransformVectorByTranspose(B);
    return Out;
}
