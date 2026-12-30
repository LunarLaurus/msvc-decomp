// 0x1044bbe5 OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c6d44;
int fn_1044bc22(int, int);
int fn_1044bd1d(int);
int fn_104af2fc(int);
int fn_104af325(int);
int fn_104af337(int, int);

int fn_1044bbe5(int a, int b)
{
    int v1;

    if (!(!fn_1044bc22(a, b))) {
        return 1;
    }
    if (g_104c6d44) {
        return 0;
    }
    if (!fn_1044bd1d(b)) {
        return 0;
    }
    if (fn_104af2fc(a)) {
        return 0;
    }
    v1 = fn_104af325(a);
    return (!v1) ? v1 : fn_104af337(a, b);
}
