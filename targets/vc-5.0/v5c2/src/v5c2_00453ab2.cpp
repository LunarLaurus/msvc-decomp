// 0x00453ab2 OPEN flags=/O2 /Gr /Ow size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_00499748;
extern int g_0049a640;
extern int g_0049a648;
extern int g_0049a650;
extern int g_0049a658;
extern int g_00499754;
extern int g_0049e2a4;
extern int g_0049969c;
extern int g_00499684;
extern int g_0049e2a8;
extern int g_0049e2ac;
extern int g_0049e2b0;

int fn_00453ab2(void)
{
    if (g_0049969c) {
        return (int)&g_00499748;
    }
    if (g_00499684) {
        return (int)&g_00499754;
    }
    return g_0049e2a4 ? (int)&g_0049a658 : g_0049e2ac ? (int)&g_0049a650 : g_0049e2b0 ? (int)&g_0049a648 : g_0049e2a8 != 0 ? (int)&g_0049a640 : 0;
}
