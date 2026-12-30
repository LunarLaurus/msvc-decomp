// 0x1061cb8c OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; char unk2; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_1065da1c;
extern char g_106691b8;
extern int g_1066b918;
int fn_1061cbce(S1 *, int);

void fn_1061cb8c(S1 *p1, int p2)
{
    fn_1061cbce(p1, p2);
    g_1066b918 = 0;
    if (g_1065da1c & 0x800) {
        goto L10635cc8;
    }
    for (; ; p1->f3_2 = 0) {
        if (g_106691b8) {
            if (!p1) {
                return;
            }
            p1->f18 &= -8;
        }
        return;
L10635cc8:
        g_1065da1c &= -0x801;
    }
}
