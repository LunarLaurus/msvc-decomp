// 0x004521e9 MATCH flags=/O2 /Oy /G5 /Gy size=50
struct L38_SHORTPAIR {
    short a;
    short b;
};

extern int g_004969f8;
extern void __fastcall fn_0045221b(short a, short b);

void __fastcall L38_RecordPairs_5dfa7(L38_SHORTPAIR *p)
{
    if (p) {
        L38_SHORTPAIR *q = p;
        short a = q->a;
        g_004969f8 = 0;
        while (a != -1) {
            fn_0045221b(a, q->b);
            q++;
            a = q->a;
        }
    }
}
