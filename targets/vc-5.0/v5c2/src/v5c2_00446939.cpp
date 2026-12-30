// 0x00446939 OPEN flags=/O2 /Gr /Ow /Zp1 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; short unk12; int unk14; int unk18; int unk1c; int unk20; S2 *f24; S2 *f28; };
struct S2 { int unk0; int unk4; int unk8; int unkc; char f10; };
int fn_0043741c(int, S2 *);

void fn_00446939(int a, S1 *b)
{
    S2 *v0;
    S2 *v1;

    v0 = b->f24;
    if (v0) {
        if (!(b->f11 & 0x20)) {
            v0->f10 &= -0x21;
            fn_0043741c(a, v0);
            v0->f10 |= 0x30;
        }
    }
    v1 = b->f28;
    if (v1) {
        if (!(b->f11 & 0x20)) {
            v1->f10 &= -0x21;
            fn_0043741c(a, v1);
            v1->f10 |= 0x30;
        }
    }
}
