// 0x10626a46 MATCH flags=/O2 size=36
extern char g_1065d008[];
extern char g_1065d108[];

void fn_10626a46(void)
{
    int v0;

    for (v0 = 0; 1; v0++) {
        if (g_1065d008[v0] == 0x23) {
            g_1065d008[v0] = 0x21;
            g_1065d108[v0] &= 0x7f;
        }
        if ((1 + v0) >= 256) {
            break;
        }
    }
}
