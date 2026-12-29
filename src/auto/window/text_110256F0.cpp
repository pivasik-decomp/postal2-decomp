extern "C" void* D_1104E56C;
extern "C" void* D_1104E624;
class FTreeItem { public: void* v0; void* v1; char pad[0x34]; FTreeItem(const FTreeItem& o); };
class FHeaderItem : public FTreeItem {
public:
    FHeaderItem(const FHeaderItem& o);
};
FHeaderItem::FHeaderItem(const FHeaderItem& o) : FTreeItem(o) {
    v0 = &D_1104E56C;
    v1 = &D_1104E624;
}
