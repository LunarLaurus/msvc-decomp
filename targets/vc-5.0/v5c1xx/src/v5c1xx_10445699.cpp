// 0x10445699 OPEN flags=/O2 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; };
extern int g_104c0abc;
extern int g_104c6ce0;
extern int g_104ce098;
extern int g_104ce0ac;
extern int g_104ce0cc;
int fn_104213ec(int, int, int);
int fn_10422e3b(int, int, int, int);

int fn_10445699(int p1, int p2, S1 *p3)
{
    int v0;

    if (g_104c0abc != g_104ce0cc) {
        return p1;
    }
    v0 = fn_10422e3b(0xc9, 1, p3->f1c, 0x20);
    if (g_104ce098 != -1) {
        if (*(int *)((char *)(g_104ce098 * 16 + g_104ce0ac) + 8) != 0) {
            g_104c6ce0 = p3->f18;
            goto L104456ec;
        }
    }
    g_104ce098 = p3->f18;
L104456ec:
    if (p1) {
        v0 = fn_104213ec(0x37, p1, v0);
    }
    return v0;
}
