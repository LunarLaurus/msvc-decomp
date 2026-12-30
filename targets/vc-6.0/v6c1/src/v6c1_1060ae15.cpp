// 0x1060ae15 OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { int f0; int unk4; int f8; S2 *fc; int fn_1060ae15(int); };
struct S2 { int fn_1060ae44(int, int); };
extern int g_1065e104;

int S1::fn_1060ae15(int p1)
{
    int v0;
    int v1;

    if (this->f8 > ((unsigned int)(p1 - 1) / g_1065e104 + 1)) {
        goto L1064a546;
    }
    for (v0 = (unsigned int)(p1 - 1) / g_1065e104 + 1;;) {
        v1 = this->fc->fn_1060ae44(v0, (int)this + 4);
        this->f0 = v1;
        return v1;
L1064a546:
        v0 = this->f8;
    }
}
