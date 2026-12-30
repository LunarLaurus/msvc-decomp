// 0x1040ae28 OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S2 *fn_1040ae28(int a); };
struct S2 { int unk0; S2 *f4; char f8; };
extern int g_104ccf78;
extern int g_104ce134;

S2 *S1::fn_1040ae28(int a)
{
    S2 *v2;

    v2 = this->f4;
    for (;;) {
        if (!((unsigned int)v2->f8 >= 251)) {
            if (!(v2->f8 == (-6))) {
L1040ae4a:
                return v2;
            }
            if (((!a) || (g_104ce134)) || ((0x10000000 & g_104ccf78))) {
                goto L1040ae4a;
            }
        }
        v2 = v2->f4;
    }
}
