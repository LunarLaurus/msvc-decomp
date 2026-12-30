// 0x10743c8a OPEN flags=/O2 /Gr /Ow /Zp1 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; short unk12; int unk14; int unk18; int unk1c; int unk20; int unk24; S2 *f28; S2 *f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; char f10; };
int fn_1070ba3f(int, S2 *);

void fn_10743c8a(int a, S1 *b)
{
    S2 *v0;
    S2 *v1;

    v0 = b->f28;
    if (v0) {
        if (!(b->f11 & 0x20)) {
            v0->f10 &= -0x21;
            fn_1070ba3f(a, v0);
            v0->f10 |= 0x30;
        }
    }
    v1 = b->f2c;
    if (v1) {
        if (!(b->f11 & 0x20)) {
            v1->f10 &= -0x21;
            fn_1070ba3f(a, v1);
            v1->f10 |= 0x30;
        }
    }
}
