// 0x1044e1cb OPEN flags=/O2 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; char fn_1044e1cb(void); };
int fn_1044deab(int);

char S1::fn_1044e1cb(void)
{
    if (!this->f0) {
        if (!this->f4) {
            fn_1044deab((int)this + 0x10);
            return 1;
        }
        return 0;
    } else {
        return 0;
    }
}
