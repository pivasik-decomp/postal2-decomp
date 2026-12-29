struct FVector {
    float X, Y, Z;
    int operator==(const FVector& V) const { return X == V.X && Y == V.Y && Z == V.Z; }
};
struct FEdge {
    FVector Vertex[2];
    int __thiscall func_1011F580(const FEdge& E) const;
};
int __thiscall FEdge::func_1011F580(const FEdge& E) const {
    return (E.Vertex[0] == Vertex[0] && E.Vertex[1] == Vertex[1]) ||
           (E.Vertex[0] == Vertex[1] && E.Vertex[1] == Vertex[0]);
}
