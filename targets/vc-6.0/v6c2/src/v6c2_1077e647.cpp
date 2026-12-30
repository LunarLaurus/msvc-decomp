// 0x1077e647 MATCH flags=/O2 /Gr /Ow size=186
struct S1;
struct S2;
struct S1 { int unk0; int f4; char unk8; char f9; short fa; int unkc; short f10; short unk12; int unk14; S2 *f18; S2 *f1c; int unk20; char f24; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; char f10; };
extern short g_107ac360;
S1 *fn_107019a1(char);
S2 *fn_10701ed1(S2 *);
int fn_10701d89(S1 *);

S1 *fn_1077e647(int a, short b, S2 *c, S2 *d, char e, int f, int g)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    v0 = fn_107019a1(0xe);
    v0->f24 = e;
    v0->f4 = a;
    v0->f9 |= 1;
    v0->fa = b;
    if (c) {
        if (((1 << c->f8) & 0xffe)) {
            if ((c->f10 & 0x10)) {
                v1 = fn_10701ed1(c);
            } else {
                v1 = c;
            }
            v1->f10 |= 0x10;
            v2 = v1;
        } else {
            v2 = c;
        }
        v0->f1c = v2;
    }
    if (((1 << d->f8) & 0xffe)) {
        if ((d->f10 & 0x10)) {
            v3 = fn_10701ed1(d);
        } else {
            v3 = d;
        }
        v3->f10 |= 0x10;
        v4 = v3;
    } else {
        v4 = d;
    }
    v0->f18 = v4;
    fn_10701d89(v0);
    if (f) {
        ((int (*)(int, S1 *))f)(g, v0);
        v0->f10 = g_107ac360;
        return v0;
    }
    v0->f10 = g_107ac360;
    return v0;
}
