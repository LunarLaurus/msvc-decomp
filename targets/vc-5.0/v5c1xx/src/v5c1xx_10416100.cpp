// 0x10416100 OPEN flags=/O2 size=118
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char f0; char unk1; short unk2; char unk4; char f5; short unk6; int unk8; int unkc; S2 *f10; int unk14; int unk18; char f1c; };
struct S2 { S3 *f0; };
struct S3 { char f0; };
extern char g_104c06c8;
extern int g_104ccf7c;
int fn_104918e0(int, S1 *);

int fn_10416100(S1 *a)
{
    int v0;
    char v1;
    S2 *v2;
    S3 *v3;
    char v4;
    char v5;
    char v6;

    v0 = g_104ccf7c;
    if ((((char)v0) & 0x10)) {
        goto L10416113;
    }
L1041610c:
    return 1;
L10416113:
    if (g_104c06c8 == (-6)) {
        goto L1045d218;
    }
L10416124:
    v1 = a->f0;
    if (v1 == 0x10) {
        goto L1041610c;
    }
    if (v1 == 7) {
        goto L1041610c;
    }
    if (v1 == 6) {
        goto L1041610c;
    }
    if (v1 == 0x11) {
        goto L1041610c;
    }
    if (v1 == 8) {
        goto L1041610c;
    }
    if (v1 == 0x19) {
        goto L1041610c;
    }
    if (v1 == 0x18) {
        goto L1045d227;
    }
L1041614d:
    if (v1 == 2) {
        goto L1045d27d;
    }
    if (v1 == 3) {
        goto L1045d27d;
    }
    if ((v0 & 0x100000)) {
        goto L1041610c;
    }
    v5 = a->f1c;
    v6 = v5 & 7;
    if ((unsigned char)v6 >= 4) {
        goto L1045d263;
    }
    goto L1041610c;
L1045d218:
    if (!(a->f5 & 0x40)) {
        goto L10416124;
    }
    goto L1041610c;
L1045d227:
    v2 = a->f10;
    v3 = v2->f0;
    v4 = v3->f0;
    if (v4 == 0x10) {
        goto L1041610c;
    }
    if (v4 == 7) {
        goto L1041610c;
    }
    if (v4 == 6) {
        goto L1041610c;
    }
    if (v4 == 0x11) {
        goto L1041610c;
    }
    if (v4 == 8) {
        goto L1041610c;
    }
    if (v4 != 0x19) {
        goto L1041614d;
    }
    goto L1041610c;
L1045d263:
    if ((unsigned char)v6 > 6) {
        goto L1041610c;
    }
    fn_104918e0(0x24b, a);
    return 0;
L1045d27d:
    fn_104918e0(0x288, a);
    return 0;
}
