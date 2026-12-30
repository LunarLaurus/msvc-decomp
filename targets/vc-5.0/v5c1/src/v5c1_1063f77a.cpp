// 0x1063f77a OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S1 *f14; };

S1 *fn_1063f77a(S1 *a)
{
    S1 *v0;
    char v1;

    v0 = a;
L1063f77e:
    v1 = v0->f0;
    if (v1 == 0x34) {
        goto L1063f788;
    }
    if (v1 != 0x37) {
        goto L1063f78d;
    }
L1063f788:
    v0 = v0->f14;
    goto L1063f77e;
L1063f78d:
    if (v1 == 0x5d) {
        goto L1063f794;
    }
    return 0;
L1063f794:
    return v0->f14;
}
