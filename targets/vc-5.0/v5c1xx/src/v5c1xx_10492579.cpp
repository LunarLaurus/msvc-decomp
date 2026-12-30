// 0x10492579 MATCH flags=/O2 size=122
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int fn_104933f8(void); };
struct S2 { int fn_1049b035(S1 *); };
struct S3 { int fn_1049230b(void); void fn_10492579(void); };
extern int g_104c64b8;
int fn_104928d2(int);

void S3::fn_10492579(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;

    this->fn_1049230b();
    v0 = (S1 *)((int)this + 0x14);
    ((S2 *)&g_104c64b8)->fn_1049b035(v0);
    v1 = v0->f0;
    ((S2 *)&g_104c64b8)->fn_1049b035((S1 *)((char *)v1 + 8));
    v2 = (S1 *)((int)v1 + 4);
    if (((S2 *)&g_104c64b8)->fn_1049b035(v2)) {
        v3 = v2->f0;
        ((S2 *)&g_104c64b8)->fn_1049b035(v3);
        fn_104928d2((int)((char *)v3 - 8));
        ((S2 *)&g_104c64b8)->fn_1049b035((S1 *)((char *)v3 + 24));
        v4 = (S1 *)((int)v3 + 4);
        if (((S2 *)&g_104c64b8)->fn_1049b035(v4)) {
            v4->f0->fn_104933f8();
        }
    }
}
