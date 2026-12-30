// 0x104b5c9f MATCH flags=/O2 size=24
struct S1;
struct S2;
struct S1 { int fn_1049b035(int); };
struct S2 { int fn_104b5cda(void); int fn_104b5c9f(void); };
extern int g_104c64b8;

int S2::fn_104b5c9f(void)
{
    this->fn_104b5cda();
    return ((S1 *)&g_104c64b8)->fn_1049b035((int)this + 0x10);
}
