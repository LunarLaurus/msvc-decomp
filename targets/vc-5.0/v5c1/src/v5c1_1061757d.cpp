// 0x1061757d OPEN flags=/O2 size=66
// OPEN: fixup at 0x106175a0 to "?g_106518bc@@3HA": expected address 0x106518bc, the target calls address 0x10654f30.
extern int g_106518bc;
extern int g_10654f30;
int fn_106175bf(void);

int fn_1061757d(void)
{
    g_10654f30--;
    g_106518bc--;
    if (!fn_106175bf()) {
        g_106518bc++;
        g_10654f30++;
        return 0;
    }
    return 1;
}
