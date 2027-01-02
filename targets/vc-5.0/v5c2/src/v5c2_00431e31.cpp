// 0x00431e31 MATCH flags=/O2 /Oy /G5 /Gy size=35
struct TUP2_REGSLOT {
    short limit;
    short pad02;
    unsigned int pad04;
    int cur;
};

extern TUP2_REGSLOT g_004930e0[];
extern short g_00493138;
extern int g_00493084;

void Tup2DecRegSlots(void) {
    int i;
    for (i = 0; i < (int)g_00493138; i++) {
        g_004930e0[i].cur--;
    }
    g_00493084--;
}
