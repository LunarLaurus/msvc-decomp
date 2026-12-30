// 0x10752384 OPEN flags=/O2 /Gr /Ow size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1075304d(S1 *, int);
int fn_10752384(int, int);
int fn_10751c59(S2 *, S1 *, int);

int fn_10752384(S1 *a, int b)
{
    S2 *v1;

    if ((a->f8 == 0xe) || (a->f8 == 0x12)) {
        goto L107523d6;
    }
L10752396:
    v1 = a->f18;
    if (!v1) {
        return 0;
    }
L1075239d:
    if (!(!(((1 << v1->f8)) & 6))) {
        if (v1->f14->f14) {
            goto L107523e5;
        }
    }
    if (v1->f8 == 2) {
L107523bc:
        if (!(fn_10751c59(v1, a, b))) {
L107523ca:
            v1 = v1->f0;
            if (v1) {
                goto L1075239d;
            }
            return 0;
L107523d6:
            if (fn_1075304d(a, b)) {
                goto L107523f0;
            }
            goto L10752396;
L107523e5:
            if (!fn_10752384(v1->f14->f14, b)) {
                goto L107523ca;
            }
        }
L107523f0:
        return 1;
    }
    if (v1->f8 == 6) {
        goto L107523bc;
    }
    goto L107523ca;
}
