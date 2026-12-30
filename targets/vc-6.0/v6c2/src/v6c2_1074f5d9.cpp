// 0x1074f5d9 OPEN flags=/O2 /Gr /Ow size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; char unk8; unsigned char f9; unsigned short fa; int unkc; unsigned short f10; short unk12; int unk14; S2 *f18; int f1c; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 4; unsigned char f10_4 : 1; unsigned char f10_5 : 3; };
extern unsigned short g_107ac360;
S1 *fn_107019a1(char);
int fn_10701d89(S1 *);
S2 *fn_10701ed1(S2 *);

S1 *fn_1074f5d9(int p1, short p2, S2 *p3, int p4, int p5)
{
    S1 *v0 = fn_107019a1(0xc);

    v0->f9 |= 1;
    v0->f4 = p1;
    v0->fa = p2;
    v0->f1c = 0;
    if (0xffe & (1 << p3->f8)) {
        if (p3->f10_4) {
            p3 = fn_10701ed1(p3);
        }
        p3->f10_4 = 1;
    }
    v0->f18 = p3;
    fn_10701d89(v0);
    if (p4) {
        ((int (*)(int, S1 *))p4)(p5, v0);
    }
    v0->f10 = g_107ac360;
    return v0;
}
