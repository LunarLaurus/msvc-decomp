// 0x10432038 OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; char f3c; int fn_10432038(S2 *a); };
struct S2 { char f0; char unk1; short unk2; int f4; };
int fn_10488c94(int);

int S1::fn_10432038(S2 *a)
{
    int v0;

    if ((a->f0 & 8)) {
        fn_10488c94(0x1ed);
        this->f3c |= 1;
    }
    v0 = *(int *)((char *)a + 0);
    this->fc = v0;
    this->f10 = a->f4;
    return v0;
}
