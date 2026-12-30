// 0x1063c0ea MATCH flags=/O2 size=39
extern char g_1065e008[];
extern char g_1065e108[];

void fn_1063c0ea(void)
{
    int v0;

    for (v0 = 0; 1; v0++) {
        if (g_1065e008[v0] == 0x23) {
            g_1065e008[v0] = 0x21;
            g_1065e108[v0] &= 0x7f;
        }
        if ((1 + v0) >= 256) {
            break;
        }
    }
}
