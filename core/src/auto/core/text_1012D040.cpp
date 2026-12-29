typedef unsigned __int64 QWORD;
struct FCacheItem {
    QWORD Id;
    QWORD GetId() const;
};
QWORD FCacheItem::GetId() const {
    return Id;
}
