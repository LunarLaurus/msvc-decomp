// 0x104353a3 OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int unk4; unsigned int f8; };
extern S1 *g_104ba918;
extern int g_104cc3e0;
extern int g_104ccb20;
extern int g_104cd13c;
int fn_10406310(int, int);
int fn_10407ca9(void);
int fn_104353c4(void);
int fn_1043542d(void);
int fn_10435441(void);
S1 *fn_104704d3(void);
void fn_104a0137(void);

S1 *fn_104353a3(void)
{
    S1 *v0;
    S1 *v1;

    fn_104353c4();
    fn_1043542d();
    fn_10435441();
    if (g_104cd13c) {
        return fn_104704d3();
    }
    (v0 = g_104ba918)->f8 = g_104cc3e0;
    g_104cc3e0 = fn_10407ca9();
    v0->f0 = 0;
    fn_10406310(g_104ccb20, (int)fn_104a0137);
    v1 = g_104ba918;
    g_104ccb20 = 0;
    g_104cc3e0 = v1->f8;
    v1->f0 = 1;
    return v1;
}
