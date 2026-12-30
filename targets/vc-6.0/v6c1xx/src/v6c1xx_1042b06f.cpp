// 0x1042b06f OPEN flags=/O2 size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char f0; char unk1; short unk2; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; char f20; };
struct S2 { S3 *f0; };
struct S3 { char f0; };
extern int g_104d1bcc;
extern char g_104de316;
int fn_10488c94(int, S1 *);

char fn_1042b06f(S1 *a)
{
    char v1;
    char v6;

    if (!((((char)g_104d1bcc) & 0x10))) {
L1042b07b:
        return 1;
    }
    if (g_104de316 == (-6)) {
        goto L1047345d;
    }
L1042b090:
    v1 = a->f0;
    if ((((v1 & 0x1f) == 0x10) || (((v1 & 0x1f) == 7) || ((v1 & 0x1f) == 6))) || ((((v1 & 0x1f) == 0x11) || ((v1 & 0x1f) == 8)) || ((v1 & 0x1f) == 0x1b))) {
        goto L1042b07b;
    }
    if (!((v1 & 0x1f) == 0x1a)) {
L1042b0bc:
        if (((v1 & 0x1f) == 2) || ((v1 & 0x1f) == 3)) {
            fn_10488c94(0x288, a);
            return 0;
        }
        if (((g_104d1bcc & 0x100000)) || ((v1 & 0x1f) == 0x17)) {
            goto L1042b07b;
        }
        if ((unsigned char)(a->f20 & 7) >= 4) {
            goto L104734aa;
        }
        goto L1042b07b;
L1047345d:
        if (!(a->f5 & 0x40)) {
            goto L1042b090;
        }
        goto L1042b07b;
    }
    v6 = a->f14->f0->f0 & 0x1f;
    if ((v6 == 0x10) || ((v6 == 7) || (v6 == 6))) {
        goto L1042b07b;
    }
    if (v6 == 0x11) {
        return 1;
    }
    if (v6 == 8) {
        goto L1042b07b;
    }
    if (v6 != 0x1b) {
        goto L1042b0bc;
    }
    goto L1042b07b;
L104734aa:
    if ((unsigned int)(a->f20 & 7) > 6) {
        return 1;
    }
    fn_10488c94(0x24b, a);
    return 0;
}
