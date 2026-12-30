// 0x1074bdab OPEN flags=/O2 /Gr /Ow size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1074bdab(int, int, int);

int fn_1074bdab(S1 *a, int b, int c)
{
    S2 *v0;
    S2 *v2;

    if (!(!((int (*)(S1 *, int))b)(a, c))) {
        return 1;
    }
    v0 = a->f18;
    if (v0) {
        do {
            v2 = v0->f0;
            if ((((1 << v0->f8)) & 6)) {
                if (v0->f14->f14) {
                    if (fn_1074bdab(v0->f14->f14, b, c)) {
                        return 1;
                    }
                }
            }
            v0 = v2;
        } while (v0);
        return 0;
    }
    return 0;
}
