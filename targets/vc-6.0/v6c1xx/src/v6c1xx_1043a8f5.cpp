// 0x1043a8f5 MATCH flags=/O2 size=25
struct S1;
struct S2;
struct S1 { int fn_10412005(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };

int fn_1043a8f5(S2 *a, int b)
{
    return ((S1 *)(((b * 5) << 4) + a->f24))->fn_10412005(0);
}
