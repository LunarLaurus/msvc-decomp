// 0x1049a37f OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; S1 *f4; };
extern unsigned char g_104ccf74;

S1 *fn_1049a37f(S1 *p1)
{
    S1 *v0;
    S1 *v2;

    if (*(char *)((char *)p1 - 6) & 0x10) {
        v0 = p1;
        v2 = p1->f4;
L1049a38f:
        if (g_104ccf74 & 0x10) {
            return v0;
        }
        return v2;
    }
    v0 = p1->f4;
    v2 = p1;
    goto L1049a38f;
}
