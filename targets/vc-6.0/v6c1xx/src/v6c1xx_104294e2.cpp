// 0x104294e2 OPEN flags=/O2 size=343
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char unk0; char f1; short unk2; int unk4; int f8; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(void); };
struct S3 { int fn_10429639(void); };
extern S2 *g_104d13e0;
extern int g_104d1404;
extern S3 *g_104d1534;
extern int g_104d161c;
extern int g_104d1674;
extern int g_104d16e8;
extern int g_104d16ec;
extern int g_104d16f0;
extern int g_104d1708;
extern int g_104d170c;
extern char g_104d1bc4;
extern int g_104d20e4;
extern short g_104d2128;
extern int g_104dce68;
extern char g_104de28c;
extern char g_104de28d;
extern char g_104de338;
extern int g_104de340;
extern S1 *g_104de3d0;
int fn_10488dd4(int);
int fn_104271a1(int, int);
int fn_10429694(void);
int fn_104b3cbc(S1 *);
int fn_104b3a09(int);
int fn_104b3902(int);
int fn_104b38bc(int);
int fn_104b41b8(int);
int fn_1041f5af(int);
int fn_1041b07a(int);
int fn_10488c94(int, S1 *);
int fn_1041a7d2(int, int);

void fn_104294e2(void)
{
    S1 *v71;
    char v1;
    unsigned char v3;
    int v4;

    g_104d13e0->v3();
    if ((unsigned char)g_104de28d >= 249) {
        goto L1047afed;
    }
    for (;;) {
        v1 = g_104de28d + 1;
        g_104d2128++;
        g_104de28d += 1;
        g_104de28c = v1;
        if (g_104d1404 != 4) {
            if (!((g_104d1bc4 & 0x20))) {
                g_104d1534->fn_10429639();
            }
            if (!(g_104de338)) {
                fn_104271a1(0x53, 0);
            }
            if (!((unsigned char)g_104de28d < 2)) {
                fn_10429694();
            }
            if (!((g_104de338) || (g_104de28d != 2))) {
                v71 = g_104de3d0;
                if (g_104de340) {
                    goto L1047affc;
                }
L10429583:
                v3 = v71->f1;
                if ((0x10 & v71->f1) == 0x10) {
                    goto L104295fa;
                }
                if (g_104dce68) {
                    fn_10488c94(0x226, v71);
                    return;
                }
                if ((v3 & 0x20) == 0x20) {
                    goto L1042961a;
                }
                v4 = v71->f8;
                if (v71->f8 == g_104d161c) {
                    goto L1042962a;
                }
                if (v4 == g_104d1674) {
                    fn_104b41b8(g_104d20e4);
                    return;
                }
                if (v4 == g_104d16e8) {
                    fn_104b38bc(g_104d20e4);
                    return;
                }
                if (v4 == g_104d16ec) {
                    fn_104b3902(g_104d20e4);
                    return;
                }
                if (v4 == g_104d16f0) {
                    fn_104b3a09(g_104d20e4);
                    return;
                }
                if ((v4 == g_104d1708) || (v4 == g_104d170c)) {
                    fn_104b3cbc(v71);
                        return;
                    return;
                }
            }
        }
        return;
L104295fa:
        fn_1041a7d2(g_104d20e4, g_104dce68);
        g_104dce68 = 0;
        return;
L1042961a:
        fn_1041b07a(g_104d20e4);
        return;
L1042962a:
        fn_1041f5af(g_104d20e4);
        return;
L1047afed:
        fn_10488dd4(0x3d);
    }
L1047affc:
    if (v71) {
        goto L10429583;
    }
    return;
    fn_104b3902(g_104d20e4);
    return;
    fn_104b3cbc(v71);
        return;
}
