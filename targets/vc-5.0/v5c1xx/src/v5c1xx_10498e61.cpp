// 0x10498e61 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; S1 *fn_10498e61(int); };
int fn_1041ed2b(int);

S1 *S1::fn_10498e61(int p1)
{
    int v0;

    if ((unsigned int)p1 <= 0) {
        v0 = 0;
        goto L10498e7d;
    }
    v0 = fn_1041ed2b(p1 * 4);
L10498e7d:
    this->f0 = v0;
    this->f8 = v0 != 0 ? p1 : 0;
    this->f4 = v0 != 0 ? p1 : 0;
    return this;
}
