struct S_104BA9A0 {
    int Pad[4];
    int Revision;
    int GetRevision() { return Revision; }
};
int force_104BA9A0(S_104BA9A0* s) { return s->GetRevision(); }
