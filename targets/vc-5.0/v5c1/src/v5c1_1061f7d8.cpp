// 0x1061f7d8 OPEN flags=/O2 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; char unk2; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; };
extern int g_1065ede4;
int fn_1061f7fb(S1 *, int);

void fn_1061f7d8(S1 *p1, int p2)
{
    fn_1061f7fb(p1, p2);
    if (g_1065ede4 & 0x800) {
        g_1065ede4 &= -0x801;
        p1->f3_2 = 0;
        return;
    }
}
