// 0x1044079e OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0[14]; short unk38; char unk3a; unsigned char f3b_0 : 4; unsigned char f3b_4 : 1; unsigned char f3b_5 : 3; };
int fn_104407c0(S1 *);

int fn_1044079e(S1 *p1)
{
    return p1->f20->f3b_4 ? 3 : fn_104407c0(p1) != 0 ? 1 : 2;
}
