// 0x1044af69 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char f22; };
struct S3 { S1 *fn_1040cc67(int, int); };
extern S3 *g_104cc528;
int fn_10441f2a(int);
int fn_1042088a(int, int, int);
S2 *fn_1048d34d(int);
int fn_104918e0(int, int);
int fn_1048b875(S2 *);

int fn_1044af69(int a)
{
    S1 *v0;
    S2 *v1;
    char v2;

    if (fn_10441f2a(a) == (-1)) {
        goto L1047d4db;
    }
    v0 = g_104cc528->fn_1040cc67(a, 0x132);
    if (v0) {
        goto L1047d4ed;
    }
    return fn_1042088a(1, 0xa4, a);
L1047d4db:
    return fn_1042088a(1, 0xa3, a);
L1047d4ed:
    v1 = fn_1048d34d(v0->f0);
    if (v1) {
        goto L1047d50e;
    }
    return fn_1042088a(1, 0xa2, a);
L1047d50e:
    v2 = v1->f0;
    if (v2 == 7) {
        goto L1047d51a;
    }
    if (v2 != 8) {
        goto L1047d537;
    }
L1047d51a:
    if ((v1->f22 & (-0x80)) != (-0x80)) {
        goto L1047d54c;
    }
    return fn_1042088a(1, 0xa7, a);
L1047d537:
    if (v2 == 6) {
        goto L1047d51a;
    }
    return fn_104918e0(0xaa, a);
L1047d54c:
    return fn_1048b875(v1);
}
