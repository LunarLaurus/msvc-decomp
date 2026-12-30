// 0x1060aa9c OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; unsigned int f8; S2 *fc; unsigned int fn_1060aa9c(int); };
struct S2 { int fn_1060aacb(int, int); };
extern int g_1065f50c;

unsigned int S1::fn_1060aa9c(int p1)
{
    int v3;
    int v2;
    int v1;

    if (this->f8 > ((v2 = (unsigned int)(p1 - 1) / g_1065f50c) + 1)) {
        v3 = this->f8;
        goto L1060aab8;
    }
    v3 = v2 + 1;
L1060aab8:
    this->f0 = v1 = this->fc->fn_1060aacb(v3, (int)this + 4);
    return v1;
}
