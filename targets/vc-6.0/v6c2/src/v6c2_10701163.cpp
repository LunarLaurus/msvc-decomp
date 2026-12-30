// 0x10701163 MATCH flags=/O2 /Gr /Ow size=48
typedef struct S1 S1;
struct S1 { int f0; int unk4[9]; unsigned int f28_0 : 10; unsigned int f28_10 : 22; };
extern int g_1079a1cc;
extern unsigned int g_1079a1dc[];

int fn_10701163(S1 *p1, int p2)
{
    int v1;
    int v3;

    v1 = p1->f28_0;
    if (p2) {
        v3 = ((int *)g_1079a1cc)[v1 + 1];
        ((int *)g_1079a1cc)[v1 + 1] = (int)p1;
        p1->f0 = v3;
    } else {
        p1->f0 = g_1079a1dc[v1];
        g_1079a1dc[v1] = (int)p1;
    }
    return v1;
}
