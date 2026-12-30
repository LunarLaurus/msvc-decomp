// 0x1060b58d OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int fn_1060b58d(S2 *); };
struct S2 { unsigned char f0; char unk1; short unk2; int f4; };
int fn_106460be(int);

int S1::fn_1060b58d(S2 *p1)
{
    int v0;

    if (p1->f0 & 1) {
        fn_106460be(0x1ed);
        this->f2c |= 1;
    }
    this->fc = v0 = *(int *)p1;
    this->f10 = p1->f4;
    return v0;
}
