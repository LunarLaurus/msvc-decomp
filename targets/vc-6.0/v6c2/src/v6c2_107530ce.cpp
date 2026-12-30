// 0x107530ce OPEN flags=/O2 /Gr /Ow size=132
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1075304d(int, int);
int fn_107530ce(int, int, int);
int fn_10751c59(S2 *, int, int);

int fn_107530ce(S1 *a, int b, int c)
{
    S2 *v6;

    if ((a->f8 == 0xe) || (a->f8 == 0x12)) {
        goto L10753126;
    }
    for (;;) {
        v6 = a->f18;
        if (v6) {
L107530eb:
            if ((!(!(((1 << v6->f8)) & 6))) && (v6->f14->f14)) {
                goto L10753135;
            }
            if (v6->f8 != 2) {
                if (v6->f8 != 6) {
                    goto L10753118;
                }
            }
            if (fn_10751c59(v6, b, c)) {
                return 1;
            }
L10753118:
            v6 = v6->f0;
            if (v6) {
                goto L107530eb;
            }
        }
        return 0;
L10753126:
        if (fn_1075304d(b, c)) {
            return 1;
        }
    }
L10753135:
    if (!fn_107530ce(v6->f14->f14, b, c)) {
        goto L10753118;
    }
    return 1;
}
