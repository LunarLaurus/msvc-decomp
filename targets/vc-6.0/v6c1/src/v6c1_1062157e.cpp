// 0x1062157e OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; char unk2; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; };
extern int g_1065da1c;
int fn_1062159c(S1 *);

void fn_1062157e(S1 *p1)
{
    fn_1062159c(p1);
    if (g_1065da1c & 0x800) {
        goto L10636489;
    }
    for (; ; p1->f3_2 = 0) {
        return;
L10636489:
        g_1065da1c &= -0x801;
    }
}
