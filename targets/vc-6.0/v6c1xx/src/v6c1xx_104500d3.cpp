// 0x104500d3 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { short unk0; char unk2; char f3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; char f3e; };
int fn_1044f62f(int, S1 *);
int fn_10488c94(int, S1 *);

void fn_104500d3(int a, S1 *b)
{
    char v0;
    S2 *v1;
    char v2;

    v0 = b->f3;
    if ((v0 & 4)) {
        return;
    }
    v1 = b->f24;
    v2 = v1->f3e;
    if ((v2 & 8)) {
        b->f3 = v0 | 4;
        fn_10488c94(0x3b9, b);
        return;
    }
    v1->f3e = v2 | 8;
    fn_1044f62f(a, b);
}
