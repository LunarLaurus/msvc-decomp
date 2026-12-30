// 0x1048ebc7 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; S1 *fn_10407b7b(void); S1 *fn_1048ebc7(void); };
struct S2 { char f0; };

S1 *S1::fn_1048ebc7(void)
{
    int v3;
    S1 *v1;

    v1 = this;
    do {
        if (!(v1 = v1->fn_10407b7b())->f4 || ((v1->f4->f0 & 0x77) != 2)) {
            v3 = 0;
            goto L1048ebe6;
        }
        v3 = 1;
L1048ebe6:
        ;
    } while (v3 != 0);
    return v1;
}
