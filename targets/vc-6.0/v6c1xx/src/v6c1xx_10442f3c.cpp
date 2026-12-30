// 0x10442f3c OPEN flags=/O2 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned int g_104d1bcc;
extern int g_104d1724;
unsigned char *__cdecl fn_104331e7(unsigned char *, char);

int __fastcall fn_10442f3c(int *iter)
{
    int v2;
    int *v1;
    unsigned char *v0;
    int iVar1;

    if ((iVar1 = *iter) != 0) {
        *iter = *(int *)(iVar1 + 0xc);
    }
    iter[2] = iVar1;
    if (iVar1 == 0) {
        return g_104d1724;
    }
    g_104d1bcc |= 0x1000000;
    v2 = *(v1 = (int *)iter[2]);
    v0 = fn_104331e7(*(unsigned char **)(4 + v2), 0);
    g_104d1bcc &= 0xfeffffff;
    return (int)v0;
}
