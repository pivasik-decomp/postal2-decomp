typedef int INT;
struct FVertexHit {
    INT iSurf, iVertex, iIndex;
    INT operator!=(const FVertexHit& V) const;
};
INT FVertexHit::operator!=(const FVertexHit& V) const {
    return iSurf != V.iSurf || iVertex != V.iVertex || iIndex != V.iIndex;
}
