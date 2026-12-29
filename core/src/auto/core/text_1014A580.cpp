typedef int INT;
struct FFrame;
struct UObject {
    void execTrue(FFrame& Stack, void* const Result);
};
void UObject::execTrue(FFrame& Stack, void* const Result) {
    *(INT*)Result = 1;
}
