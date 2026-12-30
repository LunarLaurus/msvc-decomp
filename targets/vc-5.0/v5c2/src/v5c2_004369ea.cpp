// 0x004369ea MATCH flags=/O2 /Gr /Ow size=56
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; int unk8; int fc; };
int fn_0040d3bc(int, int, int);
int fn_00402a5a(S1 *);
int fn_004081e6(S1 *);

int fn_004369ea(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    int v3;
    int v4;

    v0 = a->f1c;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f0;
            fn_0040d3bc(v1->fc, b, 0);
            v1 = v2;
        } while (v1);
    }
    v3 = fn_00402a5a(a);
    if (!v3) {
        v4 = fn_004081e6(a);
    } else {
        v4 = v3;
    }
    return v4;
}
