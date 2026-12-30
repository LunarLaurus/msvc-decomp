// 0x1041b6cd OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_1041b6cd(S2 *); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

int S1::fn_1041b6cd(S2 *p1)
{
    return (this->f1c ^ p1->f1c) & 0xf0 ? (((this->f1c >= p1->f1c) - 1) & 2) - 1 : 0;
}
