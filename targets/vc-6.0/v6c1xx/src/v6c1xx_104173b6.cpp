// 0x104173b6 OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; };
struct S2 { short unk0; char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; int fn_1043235c(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; };
S1 *fn_104185eb(int, int);

S1 *fn_104173b6(S1 *a, S2 *b)
{
    S3 *v0;

    if (!(b->f2 & 4)) {
        b->fn_1043235c();
    }
    v0 = b->f24;
    if (v0->f18) {
        a->f0 = v0->f1c;
        return fn_104185eb((int)a + 4, b->f24->f18);
    }
    a->f0 = 0;
    return a;
}
