// 0x104432de MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S1 { int fn_10411502(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };

int fn_104432de(S2 *a, int b)
{
    return ((S1 *)(a->f24 + ((b + ((b * 5) * 2)) * 8)))->fn_10411502(0);
}
