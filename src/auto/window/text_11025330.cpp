extern "C" void* D_1104E63C;
extern "C" void* D_1104E6F4;
class FTreeItem { public: void* v0; void* v1; char pad[0x34]; FTreeItem(const FTreeItem& o); };
class FCategoryItem : public FTreeItem {
public:
    int f3c, f40;
    FCategoryItem(const FCategoryItem& o);
};
FCategoryItem::FCategoryItem(const FCategoryItem& o) : FTreeItem(o) {
    v0 = &D_1104E63C;
    v1 = &D_1104E6F4;
    f3c = o.f3c;
    f40 = o.f40;
}
