// 0x104576b2 MATCH flags=/O2 size=36
extern char g_104d1008[];
extern char g_104d1108[];

void fn_104576b2(void)
{
    int v0;

    v0 = 0;
    do {
        if (g_104d1008[v0] == 0x23) {
            g_104d1008[v0] = 0x21;
            g_104d1108[v0] &= 0x7f;
        }
        v0++;
    } while (v0 < 0x100);
}
