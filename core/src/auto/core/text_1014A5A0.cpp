typedef int INT;
struct FFrame;
struct UObject {
    void execFalse(FFrame& Stack, void* const Result);
};
void UObject::execFalse(FFrame& Stack, void* const Result) {
    *(INT*)Result = 0;
}
