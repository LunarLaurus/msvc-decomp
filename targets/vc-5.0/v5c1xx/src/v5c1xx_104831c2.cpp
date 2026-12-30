// 0x104831c2 MATCH flags=/O2 size=24
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; int unk4; int unk8; int fc; };
int fn_10483514(S1 *);

int fn_104831c2(S1 *a)
{
    S2 *v0;
    int v1;
    int v2;

    v0 = a->f10;
    v1 = v0->fc;
    if (!v1) {
        v2 = fn_10483514(a);
    } else {
        v2 = v1;
    }
    return v2;
}
