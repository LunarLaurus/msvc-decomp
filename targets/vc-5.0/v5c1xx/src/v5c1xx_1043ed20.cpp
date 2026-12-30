// 0x1043ed20 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104c0824;
extern unsigned int g_104ccb58;
extern unsigned int g_104ccb5c;
extern int g_104cd488;
int fn_10404128(void);
int fn_104918e0(int, int);
int fn_10491a45(int);

int fn_1043ed20(void)
{
    if (g_104cd488) {
        if (g_104ccb58 >= 2147483647) {
            fn_10491a45(0x37);
        }
        return g_104ccb58++;
    }
    if (g_104ccb5c < 4128768) {
        fn_104918e0(0x143, g_104c0824);
        fn_10404128();
        return 0;
    }
    return g_104ccb5c--;
}
