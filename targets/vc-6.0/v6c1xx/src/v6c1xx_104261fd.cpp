// 0x104261fd MATCH flags=/O2 size=26
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; };
struct S2 { int f0; int unk4; int f8; };
extern int g_104d1524;

int fn_104261fd(S1 *a)
{
    S2 *v0;

    v0 = a->fc;
    if (v0->f8 != g_104d1524) {
        return v0->f0;
    }
    return 0;
}
