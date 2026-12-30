// 0x104b5294 MATCH flags=/O2 size=154
struct S1;
struct S2;
struct S3;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; int fn_104933f8(void); };
struct S3 { int fn_104b5268(void); void fn_104b5294(void); };
extern int g_104c64b8;
int fn_104928d2(int);

void S3::fn_104b5294(void)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    this->fn_104b5268();
    ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((char *)this + 16));
    ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((char *)this + 20));
    v0 = (S2 *)((int)this + 0x18);
    if (((S1 *)&g_104c64b8)->fn_1049b035(v0)) {
        v1 = v0->f0;
        ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((char *)v1 + 8));
        v2 = (S2 *)((int)v1 + 4);
        if (((S1 *)&g_104c64b8)->fn_1049b035(v2)) {
            v3 = v2->f0;
            ((S1 *)&g_104c64b8)->fn_1049b035(v3);
            fn_104928d2((int)((char *)v3 - 8));
            ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((char *)v3 + 24));
            v4 = (S2 *)((int)v3 + 4);
            if (((S1 *)&g_104c64b8)->fn_1049b035(v4)) {
                v4->f0->fn_104933f8();
            }
        }
    }
}
