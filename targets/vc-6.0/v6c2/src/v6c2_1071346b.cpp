// 0x1071346b OPEN flags=/O2 /Gr /Ow /Zp1 size=160
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; char f10; };
struct S2 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; S1 *f28; S1 *f2c; };
S2 *fn_107019a1(char);
S1 *fn_10701ed1(S1 *);

S2 *fn_1071346b(int a, short b, int c, int d, S1 *e, S1 *f)
{
    S2 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;

    v0 = fn_107019a1(5);
    v0->f20 = c;
    v0->f4 = a;
    v0->fa = b;
    v0->f24 = d;
    if (e) {
        if (((1 << e->f8) & 0xffe)) {
            if (!(e->f10 & 0x10)) {
                v1 = e;
            } else {
                v1 = fn_10701ed1(e);
            }
            v1->f10 |= 0x10;
            v2 = v1;
        } else {
            v2 = e;
        }
        v0->f28 = v2;
        v2->f10 |= 0x20;
    }
    if (f) {
        if (((1 << f->f8) & 0xffe)) {
            if (!(f->f10 & 0x10)) {
                v3 = f;
            } else {
                v3 = fn_10701ed1(f);
            }
            v3->f10 |= 0x10;
            v4 = v3;
        } else {
            v4 = f;
        }
        v0->f2c = v4;
        v4->f10 |= 0x20;
    }
    return v0;
}
