struct Raw12 { int A, B, C; };
struct FVertexHit : public Raw12 {
    FVertexHit& operator=(const FVertexHit& Other);
};
FVertexHit& FVertexHit::operator=(const FVertexHit& Other) {
    Raw12::operator=(Other);
    return *this;
}
