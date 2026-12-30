// 0x104417a3 OPEN flags=/O2 size=144
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_10441833(void);
int fn_10441943(int);
int fn_10441ab0(int, int, int);

int fn_104417a3(void)
{
    int v0;

    v0 = fn_10441833();
    if (!fn_10441943(0x44)) {
        if (!fn_10441943(0x3e)) {
            if (!fn_10441943(0x45)) {
                if (!fn_10441943(0x3f)) {
                    return v0;
                }
                return fn_10441ab0(0x3f, v0, fn_10441833());
            } else {
                return fn_10441ab0(0x45, v0, fn_10441833());
            }
        } else {
            return fn_10441ab0(0x3e, v0, fn_10441833());
        }
    } else {
        return fn_10441ab0(0x44, v0, fn_10441833());
    }
}
