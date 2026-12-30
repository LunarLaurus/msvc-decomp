// 0x104b5cb7 MATCH flags=/O2 size=35
struct S1;
struct S2;
struct S3;
struct S1 { int f0; };
struct S2 { int fn_1049b035(S1 *); };
struct S3 { int fn_104b5cda(void); int fn_104b5cb7(void); };
extern int g_104c64b8;
int fn_10492e85(int);

int S3::fn_104b5cb7(void)
{
    S1 *v0;

    this->fn_104b5cda();
    v0 = (S1 *)((int)this + 0x10);
    ((S2 *)&g_104c64b8)->fn_1049b035(v0);
    return fn_10492e85(v0->f0);
}
