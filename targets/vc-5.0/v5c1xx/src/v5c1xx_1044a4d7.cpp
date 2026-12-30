// 0x1044a4d7 OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c8694;
int fn_1044a50f(void);
int fn_1044a537(void);
int fn_1044a7e1(void);
int fn_1044abdd(void);
int fn_10406a19(int);
int fn_104918e0(int);

int fn_1044a4d7(void)
{
    int v0;

    if (fn_1044a50f()) {
        if (g_104c8694 > 0) {
            if (fn_1044a537()) {
                fn_1044a7e1();
                fn_1044abdd();
                v0 = fn_10406a19(0x16);
                return v0;
            }
            return fn_104918e0(0x19f);
        } else {
            fn_1044a7e1();
            fn_1044abdd();
            v0 = fn_10406a19(0x16);
            return v0;
        }
    } else {
        return fn_104918e0(0x19e);
    }
}
