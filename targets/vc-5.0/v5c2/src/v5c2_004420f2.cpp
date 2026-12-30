// 0x004420f2 MATCH flags=/O2 /Gr /Ow size=116
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; };
struct S2 { S2 *f0; };
extern int g_00497414;
extern int g_00497418;
extern int g_0049741c;
int fn_00442166(int);
int fn_00401863(int);
int fn_0044218c(S1 *);
int fn_004421a9(S2 *);
int fn_00401967(int);
int fn_004024a9(int);

void fn_004420f2(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    if (a->fc) {
        g_00497414 = fn_00442166(4);
        g_00497418 = fn_00401863(4);
        g_0049741c = fn_00401863(4);
        fn_0044218c(a);
        v0 = a->fc;
        if (v0) {
            v1 = v0;
            do {
                fn_004421a9(v1);
                fn_00401967(g_00497418);
                fn_00401967(g_0049741c);
                v2 = v1->f0;
                v1 = v2;
            } while (v1);
        }
        fn_004024a9(4);
    }
}
