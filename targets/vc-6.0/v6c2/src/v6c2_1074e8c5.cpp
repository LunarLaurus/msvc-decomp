// 0x1074e8c5 OPEN flags=/O2 /Gr /Ow /Zp1 size=151
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; char unk8; char f9; short fa; int unkc; short f10; short unk12; int unk14; S2 *f18; int unk1c; int f20; int f24; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; char f10; };
extern short g_107ac360;
S1 *fn_107019a1(char);
int fn_107025c8(int, S1 *);
S2 *fn_10701ed1(S2 *);
int fn_10701d89(S1 *);

S1 *fn_1074e8c5(int a, short b, S2 *c, int d, int e, int f, int g)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;

    v0 = fn_107019a1(0x13);
    v0->f4 = a;
    v0->fa = b;
    v0->f9 |= 1;
    v0->f20 = d;
    v0->f24 = e;
    if (d) {
        fn_107025c8(d, v0);
    }
    if (c) {
        if (((1 << c->f8) & 0xffe)) {
            if ((0x10 & c->f10)) {
                v1 = fn_10701ed1(c);
            } else {
                v1 = c;
            }
            v1->f10 |= 0x10;
            v2 = v1;
        } else {
            v2 = c;
        }
        v0->f18 = v2;
    }
    fn_10701d89(v0);
    if (f) {
        ((int (*)(int, S1 *))f)(g, v0);
        v0->f10 = g_107ac360;
        return v0;
    }
    v0->f10 = g_107ac360;
    return v0;
}
