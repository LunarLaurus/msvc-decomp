// 0x1041bc6c OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; int fn_1041bc88(int); int fn_104187fd(int, int); int fn_1041bc6c(int a); };

int S1::fn_1041bc6c(int a)
{
    int v0;
    int v1;

    v0 = this->fn_1041bc88(this->f4);
    if (!a) {
        v1 = v0;
    } else {
        v1 = this->fn_104187fd(a, v0);
    }
    return v1;
}
