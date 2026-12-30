// 0x10432577 OPEN flags=/O2 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short unk2; int f4; int fn_10432577(short a, int b); };

int S1::fn_10432577(short a, int b)
{

    if (!((a) != 0x18)) {
        if (!b) {
            a = 0;
        }
    }
    this->f4 = b;
    this->f0 = a;
    return b;
}
