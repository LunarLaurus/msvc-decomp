// 0x104b6a1b MATCH flags=/O2 size=35
struct S1;
struct S2;
struct S3;
struct S1 { int f0; };
struct S2 { int fn_1049556a(S1 *); };
struct S3 { int fn_104b6a3e(void); int fn_104b6a1b(void); };
extern int g_104e4508;
int fn_1048b342(int);

int S3::fn_104b6a1b(void)
{
    S1 *v0;

    this->fn_104b6a3e();
    v0 = (S1 *)((int)this + 0x10);
    ((S2 *)&g_104e4508)->fn_1049556a(v0);
    return fn_1048b342(v0->f0);
}
