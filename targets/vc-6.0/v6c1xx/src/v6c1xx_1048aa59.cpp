// 0x1048aa59 MATCH flags=/O2 size=118
struct S1;
struct S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { S2 *f0; int fn_1048b932(void); int fn_1048aa59(void); };
extern int g_104e4508;
int fn_1048acd8(int);

int S2::fn_1048aa59(void)
{
    int v0;
    S2 *v1;
    S2 *v2;
    int v3;
    S2 *v4;
    S2 *v5;
    int v6;
    int v7;

    v0 = ((S1 *)&g_104e4508)->fn_1049556a(this);
    if (((char)v0)) {
        v1 = this->f0;
        ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)v1 + 8));
        v2 = (S2 *)((int)v1 + 4);
        v3 = ((S1 *)&g_104e4508)->fn_1049556a(v2);
        if (((char)v3)) {
            v4 = v2->f0;
            ((S1 *)&g_104e4508)->fn_1049556a(v4);
            fn_1048acd8((int)((char *)v4 - 8));
            ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)v4 + 28));
            v5 = (S2 *)((int)v4 + 4);
            v6 = ((S1 *)&g_104e4508)->fn_1049556a(v5);
            if (((char)v6)) {
                v7 = v5->f0->fn_1048b932();
            } else {
                v7 = v6;
            }
            v7 = v7;
        } else {
            v7 = v3;
        }
        v7 = v7;
    } else {
        v7 = v0;
    }
    return v7;
}
