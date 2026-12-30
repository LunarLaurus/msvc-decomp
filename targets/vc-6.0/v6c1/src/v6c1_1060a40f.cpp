// 0x1060a40f OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1064a54d(int, int, int); };
struct S2 { int f0; unsigned int f4; int f8; short fn_1060a40f(void); };
extern int g_1066da14;

short S2::fn_1060a40f(void)
{
    int v0;

    if (this->f4 >= this->f8) {
        goto L1062a191;
    }
    for (; ; this->f0 = v0) {
        return this->f0 + this->f4++ * 3 * 4;
L1062a191:
        v0 = ((S1 *)&g_1066da14)->fn_1064a54d(this->f0, this->f8 * 3 * 4, this->f8 * 3 * 8);
        this->f8 <<= 1;
    }
}
