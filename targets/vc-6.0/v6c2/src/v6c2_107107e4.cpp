// 0x107107e4 OPEN flags=/O2 /Gr /Ow size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int f10; };
extern int g_1079947c;
extern int g_10799610;
int fn_1070dd95(int);

void fn_107107e4(void)
{
    S1 *v0;
    S2 *v2;

    v0 = (S1 *)&g_1079947c;
L107107eb:
    v2 = v0->f0;
    if (!(v2)) {
L107107f1:
        v0 = (S1 *)((int)v0 + 4);
        if ((int)v0 < ((int)((int)&g_10799610))) {
            goto L107107eb;
        }
        return;
    }
    do {
        fn_1070dd95((unsigned int)v2->f10);
        v2 = v2->f0;
    } while (v2);
    goto L107107f1;
}
