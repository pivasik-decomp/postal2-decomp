/* 1055CEF0 */
// --- repacked from Worker 3 Wave 9 (0x1055D690) ---
struct ActionD690 {
    unsigned char pad[0x34];
    unsigned char State;
    unsigned char pad2[0x44 - 0x35];
    float Start;
    float End;
};
struct GroupD690 {
    unsigned char pad[0x3c];
    ActionD690** Actions;
    int NumActions;
};
struct ControllerD690 {
    unsigned char pad[0x268];
    GroupD690** Groups;
    int NumGroups;
    void Update(float t);
};
void ControllerD690::Update(float t) {
    for (int i = 0; i < NumGroups; i++) {
        for (int j = 0; j < Groups[i]->NumActions; j++) {
            ActionD690* a = Groups[i]->Actions[j];
            if (t < a->Start) {
                a->State = 0;
            } else if (t >= a->Start && t <= a->End) {
                a->State = 1;
            } else if (t > a->End) {
                a->State = 3;
            }
        }
    }
}
