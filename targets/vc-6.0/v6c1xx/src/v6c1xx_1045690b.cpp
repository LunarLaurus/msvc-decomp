// 0x1045690b OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; short unk24; char f26; };
struct S3 { S1 *fn_104085b9(int, int); };
extern S3 *g_104d1534;
int fn_1044d659(int);
int fn_1040e7e1(int, int, int);
S2 *fn_1047b0ca(int);
int fn_10488c94(int, int);
int fn_10474202(S2 *);

int fn_1045690b(int a)
{
    S1 *v0;
    S2 *v1;
    char v2;
    char v3;

    if (fn_1044d659(a) == (-1)) {
        goto L1047430b;
    }
    v0 = g_104d1534->fn_104085b9(a, 0x132);
    if (v0) {
        goto L1047431d;
    }
    return fn_1040e7e1(1, 0xa4, a);
L1047430b:
    return fn_1040e7e1(1, 0xa3, a);
L1047431d:
    v1 = fn_1047b0ca(v0->f0);
    if (v1) {
        goto L1047433e;
    }
    return fn_1040e7e1(1, 0xa2, a);
L1047433e:
    v2 = v1->f0;
    v3 = v2 & 0x1f;
    if (v3 == 7) {
        goto L10474362;
    }
    if (v3 == 8) {
        goto L10474362;
    }
    if (v3 == 6) {
        goto L10474362;
    }
    return fn_10488c94(0xaa, a);
L10474362:
    if ((v1->f26 & (-0x80)) != (-0x80)) {
        goto L1047437f;
    }
    return fn_1040e7e1(1, 0xa7, a);
L1047437f:
    return fn_10474202(v1);
}
