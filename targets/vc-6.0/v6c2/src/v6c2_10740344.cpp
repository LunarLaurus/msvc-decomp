// 0x10740344 OPEN flags=/O2 /Gr /Ow size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern void (*g_107992b8)(void);
extern void (*g_107992a4)(void);
extern int g_1079900c;
extern int g_107992f8;
void fn_10740d3a(int);
void fn_10740da4(void);
void fn_10740dc7(void);
void fn_10740dd5(int);
void fn_10740dfa(int);
void fn_10740344(int a)
{
    g_107992b8();
    if (!g_1079900c) {
        fn_10740d3a(g_107992f8);
    }
    fn_10740da4();
    fn_10740dc7();
    fn_10740dd5(a);
    fn_10740dfa(a);
    g_107992a4();
}
