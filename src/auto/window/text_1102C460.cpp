struct WArr {
    void RemoveItem(void** item);
};
struct WOwner {
    char pad[0x20];
    WArr Controls;
};
struct WBase {
    char pad[0x10];
    WOwner* OwnerWindow;
    void MaybeDestroy();
    virtual ~WBase();
};
struct WControl : WBase {
    virtual ~WControl() {
        if (OwnerWindow) {
            void* p = this;
            OwnerWindow->Controls.RemoveItem(&p);
        }
    }
};
struct WMid : WControl {
    virtual ~WMid() { MaybeDestroy(); }
};
struct WSub : WMid {
    virtual ~WSub() { MaybeDestroy(); }
};
void force(WSub* p) { WControl c; WMid m; WSub s; p->~WSub(); }
