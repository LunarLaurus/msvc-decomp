// 0x10648c8a OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; S1 *fn_10648c8a(int); };
int fn_10617c56(int);

S1 *S1::fn_10648c8a(int p1)
{
    int v0;

    if ((unsigned int)p1 <= 0) {
        v0 = 0;
        goto L1064b08a;
    }
    v0 = fn_10617c56(p1 * 4);
L1064b08a:
    this->f0 = v0;
    this->f8 = v0 != 0 ? p1 : 0;
    this->f4 = v0 != 0 ? p1 : 0;
    return this;
}
