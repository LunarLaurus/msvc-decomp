// 0x1075ca69 OPEN flags=/O2 /Gr /Ow size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { unsigned int f0; char f4; };
S2 *fn_1075ce6f(int);

S2 *fn_1075ca69(S1 *a)
{
    S2 *v89;
    char v0;
    S2 *v1;
    char v2;
    v0 = a->f8;
    if (v0 != 9) {
        if (!(!(((1 << v0)) & 6))) {
            v1 = a->f14;
            v2 = v1->f4;
            if ((v2 == 7) || (v2 == 8)) {
                goto L1076ff26;
            }
        }
        return 0;
    }
    return a->f14;
L1076ff26:
    v89 = fn_1075ce6f(v1->f0);
out:
    return v89;
}
