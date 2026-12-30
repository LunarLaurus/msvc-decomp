// 0x1075b190 OPEN flags=/O2 /Gr /Ow size=189
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; short unk4; char unk6; unsigned char f7; int unk8; int unkc; int unk10; S1 *f14; };
int fn_10702120(S1 *, S1 *);
int fn_10702967(S1 *, S2 *);
int fn_1070440b(S1 *, S2 *);
int fn_1070ba3f(S1 *, S2 *);
S1 *fn_1070bb3f(int, short);
S2 *fn_1070bd5f(short);
int fn_1075b24d(S1 *, int);

int fn_1075b190(S1 *p1, int p2)
{
    S1 *v3;
    S1 *v9;
    S2 *v18;
    int v2;
    S2 *v1;
    S2 *v13;
    S2 *v25;

    v2 = 0;
    if (fn_1075b24d(p1, p2) != 0) {
        return 0;
    }
    if (p1->f8 != 0xe) {
        if (p1->f8 == 0x12) {
            goto L1075b203;
        }
L1075b1bf:
        for (v25 = p1->f18; v25 != 0; v25 = v25->f0) {
            if ((6 & (1 << v25->f8)) && v25->f14->f14) {
                v2 |= fn_1075b190(v25->f14->f14, p2);
            }
        }
        return v2;
    }
L1075b203:
    if ((v18 = p1->f18) == 0) {
        goto L1075b1bf;
L1075b213:
        if (!(v18 = v18->f0)) {
            goto L1075b1bf;
        }
    }
    if (!(!((1 << v18->f8) & 6) || !(v9 = v18->f14->f14))) {
        if (v9->f4 != 0x15a) {
            if (v9->f4 != 0x16a) {
                goto L1075b213;
            }
        }
        if (fn_1075b24d(v9, p2)) {
            if ((v1 = v9->f18)->f8 != 2) {
                goto L10788ba4;
            }
            if (!(4 & v1->f14->f7)) {
L10788ba4:
                v3 = fn_1070bb3f(0x1aa, v9->fa);
                fn_1070ba3f(v9, v1);
                fn_10702967(v3, v1);
                (v13 = fn_1070bd5f(v9->fa))->f14->f7 |= 6;
                fn_1070440b(v3, v13);
                fn_10702967(v9, v13);
                fn_10702120(v9, v3);
                v2 = 1;
            }
        }
    }
    goto L1075b213;
}
