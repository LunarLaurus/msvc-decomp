// 0x1061fcf9 OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; short unk2; int f4; };

int fn_1061fcf9(int a, S1 *b, int c)
{
    int v0;

    if (c) {
        if (b->f4) {
            v0 = a;
        } else {
            if ((b->f0 & 7) != 1) {
                v0 = a;
            } else {
                v0 = 0x100;
            }
            v0 = v0;
        }
        v0 = v0;
    } else {
        v0 = a;
    }
    return v0;
}
