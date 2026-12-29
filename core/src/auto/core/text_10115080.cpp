struct FVertexHit {
    void* Brush;
    int PolyIndex;
    int VertexIndex;
    FVertexHit();
};
FVertexHit::FVertexHit() {
    Brush = 0;
    VertexIndex = 0;
    PolyIndex = 0;
}
