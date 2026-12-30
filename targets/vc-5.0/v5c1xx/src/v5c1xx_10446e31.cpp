// 0x10446e31 OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; S1 *f14; };
extern S1 *g_104ce0bc;

S1 *fn_10446e31(int a)
{
    S1 *v3;

    v3 = g_104ce0bc;
    if (!v3) {
        goto L1044c35b;
    }
    do {
        if (v3->f10 != a) {
            goto L104a569d;
        }
L1044c35b:
        return v3;
L104a569d:
        v3 = v3->f14;
    } while (v3);
    goto L1044c35b;
}
