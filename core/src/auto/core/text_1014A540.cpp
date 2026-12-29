typedef int INT;
struct FFrame;
struct UObject {
    void execIntZero(FFrame& Stack, void* const Result);
};
void UObject::execIntZero(FFrame& Stack, void* const Result) {
    *(INT*)Result = 0;
}
