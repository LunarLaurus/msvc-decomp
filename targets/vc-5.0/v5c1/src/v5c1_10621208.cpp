// 0x10621208 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; char unk2; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; };
extern int g_1065ede4;
int fn_10621226(S1 *);

void fn_10621208(S1 *p1)
{
    fn_10621226(p1);
    if (g_1065ede4 & 0x800) {
        goto L10636489;
    }
    for (; ; p1->f3_2 = 0) {
        return;
L10636489:
        g_1065ede4 &= -0x801;
    }
}
