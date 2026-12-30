// 0x10623eb5 OPEN flags=/O2 size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; short unk24; char f26; };
struct S3 { S1 *fn_10605cce(int); };
extern S3 *g_1065d4f8;
int fn_10622a31(int);
int fn_1064244b(int, int);
int fn_10623f0e(S2 *);
int fn_10604d5b(int, int, int);

int fn_10623eb5(int a)
{
    S1 *v0;
    S2 *v1;
    char v2;
    char v3;

    if (fn_10622a31(a) == (-1)) {
        goto L106354c5;
    }
    v0 = g_1065d4f8->fn_10605cce(a);
    if (!v0) {
        goto L106354d6;
    }
    v1 = v0->f0;
    v2 = v1->f0;
    v3 = v2 & 0x1f;
    if (v3 == 7) {
        goto L10623ef6;
    }
    if (v3 == 8) {
        goto L10623ef6;
    }
    if (v3 != 6) {
        goto L106354e8;
    }
L10623ef6:
    if ((v1->f26 & (-0x80)) == (-0x80)) {
        goto L106354f8;
    }
    return fn_10623f0e(v1);
L106354c5:
    return fn_10604d5b(1, 0xa3, a);
L106354d6:
    return fn_10604d5b(1, 0xa4, a);
L106354e8:
    return fn_1064244b(0xaa, a);
L106354f8:
    return fn_10604d5b(1, 0xa7, a);
}
