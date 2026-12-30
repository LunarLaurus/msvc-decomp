// 0x10424526 OPEN flags=/O2 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short unk2; unsigned int f4; void fn_10424526(short a, int b); };

void S1::fn_10424526(short a, int b)
{

    if (!((a) != 3)) {
        if (!b) {
            a = 0;
        }
    }
    this->f4 = b;
    this->f0 = a;
}
