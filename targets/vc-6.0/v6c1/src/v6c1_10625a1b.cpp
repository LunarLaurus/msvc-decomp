// 0x10625a1b MATCH flags=/O2 size=73
struct S1;
struct S1 { int fn_10625a64(void); };
extern char g_1065db69;
extern char g_1065dbb2;
extern int g_10667c58;
extern int g_10667c5c;
extern int g_1066eb20;
int fn_1062443a(int);
int fn_10620854(int);

void fn_10625a1b(void)
{
    if (g_1065db69) {
        fn_1062443a(7);
    }
    if (g_1065dbb2) {
        ((S1 *)&g_1066eb20)->fn_10625a64();
    }
    fn_10620854(g_10667c5c);
    g_10667c58 = 0;
    g_10667c5c = 0;
}
