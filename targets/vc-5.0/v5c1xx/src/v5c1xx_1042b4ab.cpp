// 0x1042b4ab OPEN flags=/O2 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; S1 *f4; };
struct S2 { S3 *f0; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S1 *f10; };
struct S4 { S3 *fn_1042b4ef(int, S3 *); };
extern S4 *g_104cc528;

S3 *fn_1042b4ab(S2 *a, int b)
{
    S3 *v0;
    char v1;
    S1 *v2;
    S3 *v3;

    v0 = a->f0;
    v1 = v0->f0;
    if (v1 == 7) {
        goto L1042b4be;
    }
    if (v1 != 8) {
        goto L1042b4d3;
    }
L1042b4be:
    v3 = g_104cc528->fn_1042b4ef(b, v0);
    a->f0 = v3;
    return v3;
L1042b4d3:
    if (v1 == 6) {
        goto L1042b4be;
    }
    if (v1 == 0x18) {
        goto L1042b4be;
    }
    v2 = (S1 *)(b + 8);
    v2->f4 = v0->f10;
    v0->f10 = v2;
    return v0;
}
