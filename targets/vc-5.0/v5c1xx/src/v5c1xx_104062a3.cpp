// 0x104062a3 MATCH flags=/O2 size=109
typedef struct S1 S1;
struct S1 { void fn_104062a3(void); };
extern int g_104ccaec;
extern int g_104ce0e0;
extern int g_104ce0e4;
extern int g_104ce0e8;
int fn_10406310(int, int);
void fn_104b4c89(void);
void fn_104ad0c4(void);
void fn_104ad29d(void);
void fn_104ad30f(void);

void S1::fn_104062a3(void)
{
    fn_10406310(g_104ccaec, (int)fn_104b4c89);
    fn_10406310(g_104ce0e0, (int)fn_104ad0c4);
    g_104ce0e0 = 0;
    fn_10406310(g_104ce0e4, (int)fn_104ad29d);
    g_104ce0e4 = 0;
    fn_10406310(g_104ce0e8, (int)fn_104ad30f);
    g_104ce0e8 = 0;
}
