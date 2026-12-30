// 0x1048cabc MATCH flags=/O2 size=70
struct S1;
struct S2;
struct S1 { int fn_1040db4c(void); };
struct S2 { S2 *f0; int f4; };
extern int g_104c0af8;
extern S2 *g_104c0b44;
extern int g_104c65c0;
extern int g_104cd574;
int fn_1048b079(void);
int fn_10405c6d(int);

void fn_1048cabc(void)
{
    int v0;

    fn_1048b079();
    g_104cd574 -= 1;
    fn_10405c6d(g_104c0b44->f4);
    g_104c0b44 = g_104c0b44->f0;
    v0 = g_104c0af8;
    g_104c0af8 -= 1;
    if (!(v0 - 1)) {
        ((S1 *)&g_104c65c0)->fn_1040db4c();
        return;
    }
}
