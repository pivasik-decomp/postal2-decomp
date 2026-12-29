struct It {
    char Pad[8]; int Idx;
    void Next();
};
void It::Next() { ++Idx; }
