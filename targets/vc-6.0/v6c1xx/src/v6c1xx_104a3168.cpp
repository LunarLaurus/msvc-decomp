// 0x104a3168 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; S1 *fn_104a3168(int); };
int fn_1040cb75(int);

S1 *S1::fn_104a3168(int p1)
{
    int v0;

    if ((unsigned int)p1 <= 0) {
        v0 = 0;
        goto L104a99a4;
    }
    v0 = fn_1040cb75(p1 * 8);
L104a99a4:
    this->f0 = v0;
    this->f8 = v0 != 0 ? p1 : 0;
    this->f4 = v0 != 0 ? p1 : 0;
    return this;
}
