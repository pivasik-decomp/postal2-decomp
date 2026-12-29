struct It {
    char Pad[4]; int Idx;
    void Next();
};
void It::Next() { ++Idx; }
