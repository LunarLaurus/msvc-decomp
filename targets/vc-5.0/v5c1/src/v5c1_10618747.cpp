// 0x10618747 OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065a064;
int fn_1061877f(void);
int fn_106187a7(void);
int fn_10618a51(void);
int fn_10618e4d(void);
int fn_10603fc2(int);
int fn_106460be(int);

int fn_10618747(void)
{
    int v0;

    if (fn_1061877f()) {
        if (g_1065a064 > 0) {
            if (fn_106187a7()) {
                fn_10618a51();
                fn_10618e4d();
                v0 = fn_10603fc2(0x16);
                return v0;
            }
            return fn_106460be(0x19f);
        } else {
            fn_10618a51();
            fn_10618e4d();
            v0 = fn_10603fc2(0x16);
            return v0;
        }
    } else {
        return fn_106460be(0x19e);
    }
}
