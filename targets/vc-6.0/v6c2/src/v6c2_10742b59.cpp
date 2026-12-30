// 0x10742b59 MATCH flags=/O2 /Gr /Ow size=24
typedef struct S1 S1;
struct S1 { int f0; int unk4[9]; unsigned int f28_0 : 10; unsigned int f28_10 : 22; };

S1 *fn_10742b59(int p1, S1 *p2)
{
    int *v0;
    int v1;

    v1 = p2->f28_0;
    v0 = (int *)p1;
    p2->f0 = v0[v1 + 1];
    v0[v1 + 1] = (int)p2;
    return p2;
}
