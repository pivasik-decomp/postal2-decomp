typedef int INT;
struct FFrame;
struct UObject {
    void execNoObject(FFrame& Stack, void* const Result);
};
void UObject::execNoObject(FFrame& Stack, void* const Result) {
    *(INT*)Result = 0;
}
