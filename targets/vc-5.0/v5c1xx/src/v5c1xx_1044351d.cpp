// 0x1044351d MATCH flags=/O2 size=72
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; };
int fn_1043ed20(void);
int fn_1043ed4d(int, int);
S2 *fn_104065c0(int, int, S2 *, int);
int fn_10410187(int, int, int);

int fn_1044351d(S1 *a)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    S2 *v4;
    int v5;
    int v6;

    v0 = a->f0;
    v1 = v0->f4;
    v2 = fn_1043ed20();
    v3 = fn_1043ed4d(v2, v1);
    v4 = fn_104065c0(0x34, v3, a->f0, v1);
    a->f0 = v4;
    v5 = fn_1043ed4d(v2, v1);
    v6 = fn_10410187(0x3d, v1, v5);
    return v6;
}
