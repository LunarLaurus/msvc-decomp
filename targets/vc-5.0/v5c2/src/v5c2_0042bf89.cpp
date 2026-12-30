// 0x0042bf89 OPEN flags=/O2 /Gr /Ow /Zp1 size=134
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; char unk8; char f9; short fa; int unkc; short f10; short unk12; int unk14; S2 *f18; S2 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; char f10; };
extern short g_0048e008;
S1 *fn_004010da(char);
S2 *fn_004015d6(S2 *);
int fn_0040131b(S1 *);

S1 *fn_0042bf89(int a, short b, S2 *c, S2 *d, int e, int f)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    v0 = fn_004010da(0xe);
    v0->f4 = a;
    v0->fa = b;
    v0->f9 |= 1;
    if (c) {
        if (!((1 << c->f8) & 0x7fe)) {
            v2 = c;
        } else {
            if ((c->f10 & 0x10)) {
                v1 = fn_004015d6(c);
            } else {
                v1 = c;
            }
            v1->f10 |= 0x10;
            v2 = v1;
        }
        v0->f1c = v2;
    }
    if (d) {
        if (((1 << d->f8) & 0x7fe)) {
            if (!(d->f10 & 0x10)) {
                v3 = d;
            } else {
                v3 = fn_004015d6(d);
            }
            v3->f10 |= 0x10;
            v4 = v3;
        } else {
            v4 = d;
        }
        v0->f18 = v4;
    }
    fn_0040131b(v0);
    if (e) {
        ((int (*)(int, S1 *))e)(f, v0);
    }
    v0->f10 = g_0048e008;
    return v0;
}
