// 0x0048550b MATCH flags=/O2 /Oy /G5 /Gy size=39
struct HP2_TAG_REC {
    unsigned int tag;
};

extern unsigned int g_00497d58;
extern HP2_TAG_REC **g_00497d48;
extern void *g_0049d5f0;

void __fastcall Hp2FillRecRange(unsigned int start, int count) {
    if (g_00497d58 > start) {
        g_00497d58 = start;
    }
    if (count > 0) {
        HP2_TAG_REC **p = &g_00497d48[start];
        while (count > 0) {
            *p++ = (HP2_TAG_REC *)&g_0049d5f0;
            count--;
        }
    }
}
