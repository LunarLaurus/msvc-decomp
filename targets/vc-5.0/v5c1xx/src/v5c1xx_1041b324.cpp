// 0x1041b324 OPEN flags=/O2 size=189
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S9;
struct S1 { int unk0; S6 *f4; };
struct S2 { int unk0; short unk4; short f6; int unk8; int unkc; S7 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; char f2e; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S5 *f10; };
struct S4 { int f0; };
struct S5 { S4 *f0; };
struct S6 { int unk0; int unk4; short f8; };
struct S7 { int unk0; S8 *f4; };
struct S8 { int unk0; int unk4; S9 *f8; };
struct S9 { int f0; };
extern int g_104cc5b4;
S4 *fn_1041b3e1(int, int, S2 *, int);
S4 *fn_10421637(S4 *, int);
S1 *fn_1041b18e(int, S1 *, S4 *, int, int);
int fn_104479a6(S2 *);
S1 *fn_1041b265(S1 *, int, S6 *);

S1 *fn_1041b324(S1 *a, S2 *b, S3 *c, int d)
{
    S4 *v3;
    S4 *v4;
    int v6;
    S1 *v7;
    if (c) {
        goto L1041b366;
    }
    v4 = fn_1041b3e1(1, ((int *)g_104cc5b4)[a->f4->f8 + 1], b, d);
    if (v4) {
        goto L1041b395;
    }
    return a;
L1041b366:
    v4 = c->f10->f0;
    v3 = fn_1041b3e1(0, ((int *)g_104cc5b4)[b->f6 + 1], b, d);
    if (!(v3)) {
L1041b395:
        v7 = fn_1041b18e(1, a, v4, 1, b->f10->f4->f8->f0);
        if (c) {
            goto L1041b3bc;
        }
        for (;;) {
            return v7;
L1041b3bc:
            if ((0x10 & b->f2e)) {
                goto L1041b3d6;
            }
            v6 = 0;
L1041b3c4:
            v7 = fn_1041b265(v7, v6, v7->f4);
        }
L1041b3d6:
        v6 = fn_104479a6(b);
        goto L1041b3c4;
    }
    v4 = fn_10421637(v3, v4->f0);
    goto L1041b395;
}
