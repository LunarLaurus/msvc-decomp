// 0x10722256 OPEN flags=/O2 /Gr /Ow size=331
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; S3 *f18; };
struct S2 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; S1 *f14; };
struct S3 { S3 *f0; int unk4; short unk8; short fa; };
struct S4 { int unk0; int unk4; short unk8; short fa; };
extern S4 *g_1079f188;
extern int g_1079f18c;
extern S1 *g_1079f190;
extern S3 *g_1079f194;
extern int g_1079f198;
extern int g_1079f19c;
int fn_10703101(int, S3 *);
int fn_10722256(S3 *, int);

int fn_10722256(S1 *a, int b)
{
    S3 *v11;

    if (((1 << a->f8) & 0xffe)) {
        goto L10722307;
    }
L10722272:
    if (a->f4 == 0x16d) {
        goto L1072232e;
    }
L10722280:
    if (g_1079f19c != a->f4) {
        goto L10722338;
    }
L1072228e:
    if (!((a->f4 == 0x175) || (a->f4 == 0x16e))) {
        if (g_1079f188->fa != a->f18->f0->fa) {
            goto L107222c3;
        }
        if (!fn_10703101(g_1079f18c, a->f18->f0)) {
            goto L1072234d;
        }
    }
L107222c3:
    if (!((g_1079f188->fa != a->f18->fa) || (fn_10703101(g_1079f18c, a->f18)))) {
        g_1079f194 = a->f18;
        for (;;) {
            g_1079f190 = a;
            g_1079f198 = b;
            return 1;
L10722307:
            if ((a->f8 != 1) || (a->f14->f4 != 3)) {
                return 0;
            }
            a = a->f14->f14;
            if ((!a) || (!a->f18)) {
                return 0;
            }
            if (a->f18->f0) {
                goto L10722272;
            }
            return 0;
L1072232e:
            b = 1;
            goto L10722280;
L10722338:
            if (g_1079f19c != 0x16d) {
                return 0;
            }
            if (a->f4 == 0x16e) {
                goto L1072228e;
            }
            return 0;
L1072234d:
            g_1079f194 = a->f18->f0;
        }
    }
    v11 = a->f18;
    if (fn_10722256(v11, b)) {
        return 1;
    }
    if (a->f4 != 0x175) {
        if (a->f4 == 0x16e) {
            return 0;
        }
        if (fn_10722256(v11->f0, b)) {
            return 1;
        }
    }
    return 0;
}
