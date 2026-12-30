// 0x1074a584 OPEN flags=/O2 /Gr /Ow size=158
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; int f18; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; int f18; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_107ac0b0;

int fn_1074a584(S1 *a, S2 *b, S3 *c)
{

    if (a->f8 != 7) {
        goto L1074a5ad;
    }
    if (b->f8 != 7) {
        goto L1074a5f0;
    }
    if (b->f18) {
        return 1;
    }
    if (!(a->f18 != 1)) {
        return 1;
L1074a5ad:
        if (!((!g_107ac0b0) || (!(((1 << a->f8)) & 6)))) {
            if (a->f14->f14) {
                return 0;
            }
        }
        if ((b->f8 != 7) || (b->f18)) {
            return 0;
        }
    }
    c->f0 = 1;
    return 1;
L1074a5f0:
    if (g_107ac0b0) {
        if (!(((1 << b->f8)) & 6)) {
            return !a->f18;
        }
        if (b->f14->f14) {
            return 0;
        }
    }
    return !a->f18;
}
