// 0x1041bc5c OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; int unk14; int unk18; char f1c; };
struct S2 { int unk0; S3 *f4; short f8; };
struct S3 { char f0; };
struct S4 { int unk0; int f4; };
extern S4 *g_104c6cd0;
extern S1 *g_104c6cd8;
extern int g_104c6ce8;
extern int g_104cc5b4;
extern int g_104ce098;
extern int g_104ce0a0;
extern int g_104ce0b0;
int fn_104165aa(int, int);

void fn_1041bc5c(S1 *a)
{
    S2 *v0;
    S3 *v1;
    char v2;
    char v3;

    g_104ce0a0++;
    v0 = a->f10;
    v1 = v0->f4;
    if (v1) {
        goto L1041bc78;
    }
L1041bc76:
    return;
L1041bc78:
    if ((v1->f0 & 0x77) != 2) {
        goto L1041bc76;
    }
    v2 = a->f1c;
    v3 = v2 & 7;
    if ((unsigned char)v3 < 1) {
        goto L1046058a;
    }
    if ((unsigned char)v3 > 3) {
        goto L1046058a;
    }
    goto L1041bc76;
L1046058a:
    if (!((int *)g_104cc5b4)[v0->f8 + 1]) {
        goto L1041bc76;
    }
    g_104c6cd8 = a;
    g_104c6ce8 = g_104ce098;
    fn_104165aa((int)&g_104c6cd0, 4);
    g_104c6cd0->f4 = g_104ce0b0;
    g_104ce0b0 = 7;
    goto L1041bc76;
}
