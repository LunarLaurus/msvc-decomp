// 0x0043a80d OPEN flags=/O2 /Gr /Ow size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct N { int unk0[2]; N *up; };

int fn_0043a80d(N *a, N *b)
{
    for (; a; a = a->up) {
        if (a == b) {
            return 1;
        }
    }
    return 0;
}
