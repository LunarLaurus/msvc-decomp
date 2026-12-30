// 0x104b11f4 MATCH flags=/O2 size=26
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0[14]; short unk38; unsigned char f3a; };
S1 *fn_104403b0(int);

int fn_104b11f4(int p1)
{
    return (fn_104403b0(p1)->f20->f3a >> 6) & 1;
}
