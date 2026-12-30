// 0x104802c9 MATCH flags=/O2 size=39
extern char g_104cc008[];
extern char g_104cc108[];

void fn_104802c9(void)
{
    int v0;

    v0 = 0;
L104576b8:
    if (g_104cc008[v0] != 0x23) {
        goto L104576cd;
    }
    g_104cc008[v0] = 0x21;
    g_104cc108[v0] &= 0x7f;
L104576cd:
    v0 = v0 + 1;
    if (v0 < 0x100) {
        goto L104576b8;
    }
}
