// 0x00455e7f OPEN flags=/O2 /Gr /Ow size=316
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; char unk8; unsigned char f9; unsigned short fa; int unkc; unsigned short f10; short unk12; int unk14; S2 *f18; S2 *f1c; unsigned short f20; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 4; unsigned char f10_4 : 1; unsigned char f10_5 : 3; };
extern unsigned short g_0048e008;
S1 *fn_004010da(char);
int fn_0040131b(S1 *);
S2 *fn_004015d6(S2 *);

S1 *fn_00455e7f(int p1, short p2, S2 *p3, S2 *p4, S2 *p5, S2 *p6, S2 *p7, short p8, int p9, int p10)
{
    S1 *v0 = fn_004010da(0x11);

    v0->f4 = p1;
    v0->f9 |= 1;
    v0->fa = p2;
    v0->f20 = p8;
    if (p3 != 0) {
        if ((1 << p3->f8) & 0x7fe) {
            if (p3->f10_4) {
                p3 = fn_004015d6(p3);
            }
            p3->f10_4 = 1;
        }
        v0->f1c = p3;
    }
    if (p4) {
        if ((1 << p4->f8) & 0x7fe) {
            if (p4->f10_4) {
                p4 = fn_004015d6(p4);
                goto L00455eda;
            }
L00455eda:
            p4->f10_4 = 1;
        }
        v0->f18 = p4;
    }
    if (p5) {
        if ((1 << p5->f8) & 0x7fe) {
            if (p5->f10_4) {
                p5 = fn_004015d6(p5);
                goto L00455f03;
            }
L00455f03:
            p5->f10_4 = 1;
        }
        v0->f18->f0 = p5;
    }
    if (p6) {
        if ((1 << p6->f8) & 0x7fe) {
            if (p6->f10_4) {
                p6 = fn_004015d6(p6);
                goto L00455f2e;
            }
L00455f2e:
            p6->f10_4 = 1;
        }
        v0->f18->f0->f0 = p6;
    }
    if (p7 != 0) {
        if ((1 << p7->f8) & 0x7fe) {
            if (p7->f10_4) {
                p7 = fn_004015d6(p7);
            }
            p7->f10_4 = 1;
            goto L00475b87;
        }
L00475b87:
        v0->f18->f0->f0->f0 = p7;
    }
    fn_0040131b(v0);
    if (p9) {
        ((int (*)(int, S1 *))p9)(p10, v0);
    }
    v0->f10 = g_0048e008;
    return v0;
}
