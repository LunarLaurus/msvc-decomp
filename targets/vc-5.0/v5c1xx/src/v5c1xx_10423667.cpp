// 0x10423667 OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; int unk14[11]; unsigned int f40_0 : 1; unsigned int f40_1 : 31; int fn_10423667(S2 *); };
struct S2 { unsigned char f0_0 : 1; unsigned char f0_1 : 7; char unk1; short unk2; int f4; };
unsigned char fn_104918e0(int);

int S1::fn_10423667(S2 *p1)
{
    int v0;

    if (p1->f0_0) {
        fn_104918e0(0x1ed);
        this->f40_0 = 1;
    }
    this->fc = v0 = *(int *)p1;
    this->f10 = p1->f4;
    return v0;
}
