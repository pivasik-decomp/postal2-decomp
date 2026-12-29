typedef int INT;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
    void Empty(INT ElementSize, INT Slack);
};
void FArray::Empty(INT ElementSize, INT Slack) {
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(ElementSize);
}
