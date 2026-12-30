// 0x10425b40 OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned char f4_0 : 2; unsigned char f4_2 : 1; unsigned char f4_3 : 5; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int f18; };
extern unsigned char g_104d1bc4;
extern int g_104d1bcc;
extern unsigned char g_104de28c;
extern int g_104e0a6c;
int fn_1040e3ae(S1 *);
int fn_10425b98(S1 *, int);

void fn_10425b40(S1 *p1, int p2)
{
    fn_10425b98(p1, p2);
    g_104e0a6c = 0;
    if (g_104d1bcc & 0x800) {
        goto L104756b5;
    }
    for (; ; p1->f4_2 = 0) {
        if (g_104de28c && p1) {
            if (g_104d1bc4 & 0x20) {
                return;
            }
            if (fn_1040e3ae(p1) == 0) {
                p1->f18 &= -8;
            }
        }
        return;
L104756b5:
        g_104d1bcc &= -0x801;
    }
}
