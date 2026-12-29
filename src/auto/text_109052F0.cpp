
struct Inner52F0 {
    void Close();
};
struct S52F0 {
    Inner52F0* Ptr;
    int A; int B;
    int Flag;
    void MaybeClose();
};
void S52F0::MaybeClose() {
    if (Flag)
        Ptr->Close();
}
