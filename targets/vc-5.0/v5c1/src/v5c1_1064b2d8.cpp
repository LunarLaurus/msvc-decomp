// 0x1064b2d8 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; S1 *fn_1064b2d8(int); };
int fn_1060f7dd(int);

S1 *S1::fn_1064b2d8(int p1)
{
    int v0;

    if ((unsigned int)p1 <= 0) {
        v0 = 0;
        goto L1064b2f4;
    }
    v0 = fn_1060f7dd(p1 * 4);
L1064b2f4:
    this->f0 = v0;
    this->f8 = v0 != 0 ? p1 : 0;
    this->f4 = v0 != 0 ? p1 : 0;
    return this;
}
