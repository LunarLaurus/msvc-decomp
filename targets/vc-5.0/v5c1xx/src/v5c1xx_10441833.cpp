// 0x10441833 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_10441863(void);
int fn_10441943(int);
int fn_10441ab0(int, int, int);

int fn_10441833(void)
{
    int v0;

    v0 = fn_10441863();
    if (!fn_10441943(0x58)) {
        if (!fn_10441943(0x43)) {
            return v0;
        }
        return fn_10441ab0(0x43, v0, fn_10441863());
    } else {
        return fn_10441ab0(0x58, v0, fn_10441863());
    }
}
