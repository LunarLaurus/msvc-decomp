// 0x004854e2 MATCH flags=/O2 /Oy /G5 /Gy size=41
struct HP2_TAG_REC {
    unsigned int tag;
};

extern unsigned int g_00497d58;
extern unsigned int g_00497d4c;
extern HP2_TAG_REC **g_00497d48;

void __fastcall Hp2FindFirstTag6(void) {
    unsigned int i;
    for (i = 0; i < g_00497d4c; i++) {
        if (g_00497d48[i]->tag == 6u) {
            break;
        }
    }
    g_00497d58 = i;
}
