// 0x1042a7b3 MATCH flags=/O2 size=100
typedef struct S1 S1;
struct S1 { void fn_1042a7b3(void); };
extern int g_104d1b18;
extern int g_104d2cac;
extern int g_104d2cb0;
extern int g_104d2cb4;
int fn_1042a817(int, int);
void fn_104b4f8b(void);
void fn_104ab2de(void);
void fn_104ab4a8(void);
void fn_104ab511(void);

void S1::fn_1042a7b3(void)
{
    fn_1042a817(g_104d1b18, (int)fn_104b4f8b);
    fn_1042a817(g_104d2cac, (int)fn_104ab2de);
    g_104d2cac = 0;
    fn_1042a817(g_104d2cb0, (int)fn_104ab4a8);
    g_104d2cb0 = 0;
    fn_1042a817(g_104d2cb4, (int)fn_104ab511);
    g_104d2cb4 = 0;
}
