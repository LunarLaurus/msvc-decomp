// 0x104b6a3e MATCH flags=/O2 size=33
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049556a(int); };
struct S2 { int fn_104b6a3e(void); };
extern int g_104e4508;

int S2::fn_104b6a3e(void)
{
    ((S1 *)&g_104e4508)->fn_1049556a((int)this + 4);
    return ((S1 *)&g_104e4508)->fn_1049556a((int)this + 8);
}
