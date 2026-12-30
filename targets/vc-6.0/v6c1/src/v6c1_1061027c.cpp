// 0x1061027c OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; char f30; int fn_1061027c(S2 *a); };
struct S2 { char f0; char unk1; short unk2; int f4; };
int fn_1064244b(int);

int S1::fn_1061027c(S2 *a)
{
    int v0;

    if ((a->f0 & 8)) {
        fn_1064244b(0x1ed);
        this->f30 |= 1;
    }
    v0 = *(int *)((char *)a + 0);
    this->fc = v0;
    this->f10 = a->f4;
    return v0;
}
