// 0x10701dd3 OPEN flags=/O2 /Gr /Ow size=178
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; char unk8; char f9; short fa; int unkc; short f10; short unk12; int unk14; S2 *f18; S2 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; char f10; };
extern short g_107ac360;
S1 *fn_107019a1(char);
S2 *fn_10701ed1(S2 *);
int fn_10701d89(S1 *);

S1 *fn_10701dd3(int a, short b, S2 *c, S2 *d, int e, int f)
{
    S1 *v0;

    v0 = fn_107019a1(0xc);
    v0->f9 |= 1;
    v0->f4 = a;
    v0->fa = b;
    if (((1 << c->f8) & 0xffe)) {
        c = (!(c->f10 & 0x10)) ? c : fn_10701ed1(c);
        c->f10 |= 0x10;
    }
    v0->f1c = c;
    if (((1 << d->f8) & 0xffe)) {
        if ((d->f10 & 0x10)) {
            d = fn_10701ed1(d);
        }
        d->f10 |= 0x10;
    }
    v0->f18 = d;
    fn_10701d89(v0);
    if (e) {
        ((int (*)(int, S1 *))e)(f, v0);
        v0->f10 = g_107ac360;
        return v0;
    }
    v0->f10 = g_107ac360;
    return v0;
}
