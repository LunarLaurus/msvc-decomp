// 0x104b5901 MATCH flags=/O2 size=154
struct S1;
struct S2;
struct S3;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { S2 *f0; int fn_1048b932(void); };
struct S3 { int fn_104b58d5(void); int fn_104b5901(void); };
extern int g_104e4508;
int fn_1048acd8(int);

int S3::fn_104b5901(void)
{
    S2 *v0;
    int v1;
    S2 *v2;
    S2 *v3;
    int v4;
    S2 *v5;
    S2 *v6;
    int v7;
    int v8;

    this->fn_104b58d5();
    ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)this + 16));
    ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)this + 20));
    v0 = (S2 *)((int)this + 0x18);
    v1 = ((S1 *)&g_104e4508)->fn_1049556a(v0);
    if (((char)v1)) {
        v2 = v0->f0;
        ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)v2 + 8));
        v3 = (S2 *)((int)v2 + 4);
        v4 = ((S1 *)&g_104e4508)->fn_1049556a(v3);
        if (((char)v4)) {
            v5 = v3->f0;
            ((S1 *)&g_104e4508)->fn_1049556a(v5);
            fn_1048acd8((int)((char *)v5 - 8));
            ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)v5 + 28));
            v6 = (S2 *)((int)v5 + 4);
            v7 = ((S1 *)&g_104e4508)->fn_1049556a(v6);
            if (((char)v7)) {
                v8 = v6->f0->fn_1048b932();
            } else {
                v8 = v7;
            }
            v8 = v8;
        } else {
            v8 = v4;
        }
        v8 = v8;
    } else {
        v8 = v1;
    }
    return v8;
}
