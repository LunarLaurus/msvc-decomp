// 0x10481d88 MATCH flags=/O2 size=55
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; S2 *f14; };
S2 *fn_104133ed(int, int);
S2 *fn_1041aee1(S1 *, int);

S2 *fn_10481d88(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;

    v0 = fn_104133ed(a->f14, b);
    if (!v0) {
        return v0;
    }
    v1 = fn_1041aee1(a, 0);
    v1->f14 = v0;
    v1->f4 = v0->f4;
    return v1;
}
