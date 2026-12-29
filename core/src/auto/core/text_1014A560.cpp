typedef int INT;
struct FFrame;
struct UObject {
    void execIntOne(FFrame& Stack, void* const Result);
};
void UObject::execIntOne(FFrame& Stack, void* const Result) {
    *(INT*)Result = 1;
}
