typedef int INT;
struct FCacheItem {
    INT Pad[2];
    INT Data;
    INT Pad2[2];
    FCacheItem* LinearNext;
    INT GetSize() const;
};
INT FCacheItem::GetSize() const {
    return LinearNext->Data - Data;
}
