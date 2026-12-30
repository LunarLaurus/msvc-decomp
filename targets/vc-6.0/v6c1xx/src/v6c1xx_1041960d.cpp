// 0x1041960d MATCH flags=/O2 size=41
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int fn_1041960d(S2 *); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };

int S1::fn_1041960d(S2 *p1)
{
    return (this->f18 ^ p1->f18) & 0xf0 ? (((this->f18 >= p1->f18) - 1) & 2) - 1 : 0;
}
