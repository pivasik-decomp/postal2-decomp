class FCoords;
class FVector {
public:
    float X, Y, Z;
    inline FVector operator-(const FVector& V) const {
        FVector R;
        R.X = X - V.X; R.Y = Y - V.Y; R.Z = Z - V.Z;
        return R;
    }
    __declspec(dllimport) FVector TransformVectorByTranspose(const FCoords& Coords) const;
};
class FCoords {
public:
    FVector Origin, XAxis, YAxis, ZAxis;
    __declspec(dllimport) FCoords();
    __declspec(dllimport) FCoords Transpose() const;
};

FCoords __cdecl func_10583640(FCoords* Out, FCoords* A, FCoords* B) {
    FCoords T = A->Transpose();
    *Out = FCoords();
    Out->XAxis = T.XAxis.TransformVectorByTranspose(*B);
    Out->YAxis = T.YAxis.TransformVectorByTranspose(*B);
    Out->ZAxis = T.ZAxis.TransformVectorByTranspose(*B);
    Out->Origin = (A->Origin - B->Origin).TransformVectorByTranspose(*B);
    return *Out;
}