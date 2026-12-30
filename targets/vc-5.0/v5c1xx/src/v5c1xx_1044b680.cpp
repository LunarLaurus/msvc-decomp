// 0x1044b680 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int fn_1044b680(void); };
int fn_10441fbe(int);

int S1::fn_1044b680(void)
{
    if (!this->f0) {
        if (!this->f4) {
            fn_10441fbe((int)this + 0x10);
            return 1;
        }
        return 0;
    } else {
        return 0;
    }
}
