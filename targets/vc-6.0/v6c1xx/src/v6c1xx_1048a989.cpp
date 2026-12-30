// 0x1048a989 MATCH flags=/O2 size=126
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int fn_1048b932(void); };
struct S2 { int fn_1049556a(S1 *); };
struct S3 { int fn_1048a700(void); int fn_1048a989(void); };
extern int g_104e4508;
int fn_1048acd8(int);

int S3::fn_1048a989(void)
{
    S1 *v0;
    int v1;
    S1 *v2;
    S1 *v3;
    int v4;
    S1 *v5;
    S1 *v6;
    int v7;
    int v8;

    this->fn_1048a700();
    v0 = (S1 *)((int)this + 0x14);
    v1 = ((S2 *)&g_104e4508)->fn_1049556a(v0);
    if (((char)v1)) {
        v2 = v0->f0;
        ((S2 *)&g_104e4508)->fn_1049556a((S1 *)((char *)v2 + 8));
        v3 = (S1 *)((int)v2 + 4);
        v4 = ((S2 *)&g_104e4508)->fn_1049556a(v3);
        if (((char)v4)) {
            v5 = v3->f0;
            ((S2 *)&g_104e4508)->fn_1049556a(v5);
            fn_1048acd8((int)((char *)v5 - 8));
            ((S2 *)&g_104e4508)->fn_1049556a((S1 *)((char *)v5 + 28));
            v6 = (S1 *)((int)v5 + 4);
            v7 = ((S2 *)&g_104e4508)->fn_1049556a(v6);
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
