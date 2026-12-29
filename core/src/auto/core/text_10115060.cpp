typedef int INT;
struct ABrush;
struct FVertexHit {
    ABrush* pBrush;
    INT PolyIndex;
    INT VertexIndex;
    FVertexHit(ABrush* InBrush, INT InPolyIndex, INT InVertexIndex);
};
FVertexHit::FVertexHit(ABrush* InBrush, INT InPolyIndex, INT InVertexIndex)
: pBrush(InBrush), PolyIndex(InPolyIndex), VertexIndex(InVertexIndex) {}
