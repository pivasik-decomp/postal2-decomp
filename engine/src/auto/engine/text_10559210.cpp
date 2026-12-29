/* Engine Shard B Wave 2 - 100.0% match */
class FVector {
public:
    float X, Y, Z;
};
class FBox {
public:
    float a, b, c;
    __declspec(dllimport) FVector GetCenter() const;
};
struct NodeItem {
    unsigned char func_105505D0(FVector a, FVector b);
};
struct Node {
    NodeItem* item;
    Node* next;
};
struct Self {
    int pad;
    Node* list1;
    Node* list2;
    int func_10559210(FBox box, FVector endPt, int unused);
};
int Self::func_10559210(FBox box, FVector endPt, int unused) {
    FVector c = box.GetCenter();
    FVector diff;
    diff.X = endPt.X - c.X;
    diff.Y = endPt.Y - c.Y;
    diff.Z = endPt.Z - c.Z;
    int hit = 0;
    for (Node* n = this->list1; n; n = n->next) {
        if (n->item->func_105505D0(c, diff) & 1) {
            hit = 1;
            break;
        }
    }
    if (!hit) return 0;
    for (Node* n = this->list2; n; n = n->next) {
        if (!(n->item->func_105505D0(c, diff) & 2)) {
            return 0;
        }
    }
    return 1;
}
