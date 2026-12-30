struct FFrame { unsigned char Pad[12]; unsigned char* Code; };
struct UObject { void execEndCode(FFrame& Stack, void* const Result); };
void UObject::execEndCode(FFrame& Stack, void* const Result) {
    Stack.Code = 0;
}
