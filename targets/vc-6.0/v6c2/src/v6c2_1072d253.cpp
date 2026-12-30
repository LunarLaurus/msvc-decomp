// 0x1072d253 MATCH flags=/O2 /Gr /Ow size=53
struct S1;
struct S1 { S1 *f0; int f4; };
extern S1 *g_1079bc44;
extern int g_107ae240;
int fn_10701b9d(int);
int fn_107011f5(int);

int fn_1072d253(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    int v4;

    v0 = g_1079bc44;
    if (v0) {
        v1 = v0;
        do {
            fn_10701b9d(v1->f4);
            v2 = g_1079bc44;
            v3 = v2->f0;
            g_1079bc44 = v3;
            v1 = v3;
        } while (v1);
    }
    v4 = g_107ae240;
    if (!v4) {
        return fn_107011f5(4);
    }
    return v4;
}
