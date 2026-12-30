// 0x104925f3 MATCH flags=/O2 size=24
struct S1;
struct S2;
struct S1 { int fn_1049b035(int); };
struct S2 { int fn_10492380(void); int fn_104925f3(void); };
extern int g_104c64b8;

int S2::fn_104925f3(void)
{
    this->fn_10492380();
    return ((S1 *)&g_104c64b8)->fn_1049b035((int)this + 0x20);
}
