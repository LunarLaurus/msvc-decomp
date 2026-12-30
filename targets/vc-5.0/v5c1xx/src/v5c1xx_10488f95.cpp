// 0x10488f95 MATCH flags=/O2 size=73
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
S1 *fn_10410187(int, int, int);
int fn_1041b265(S1 *, int, int);
int fn_104474fa(void);

S1 *fn_10488f95(S1 *p1, int p2, int p3, int p4)
{
    int v1;
    S1 *v0;

    v0 = fn_10410187(0x3d, p4, fn_1041b265(p1, p2, v1 = p1->f4));
    return fn_10410187(0x3d, fn_104474fa(), fn_1041b265(v0, p3, p4));
}
