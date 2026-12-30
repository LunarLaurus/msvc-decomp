// 0x104b5cda MATCH flags=/O2 size=33
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049b035(int); };
struct S2 { int fn_104b5cda(void); };
extern int g_104c64b8;

int S2::fn_104b5cda(void)
{
    ((S1 *)&g_104c64b8)->fn_1049b035((int)this + 4);
    return ((S1 *)&g_104c64b8)->fn_1049b035((int)this + 8);
}
