// 0x10759fcf OPEN flags=/O2 /Gr /Ow size=141
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; char f8; char unk9; short fa; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };
struct S7 { int unk0; int unk4; char f8; };
S4 *fn_10767ac9(S1 *, S2 *, int, int);
int fn_107020fe(S6 *);
int fn_10722bca(S2 *, short, int);
int fn_1070bb3f(int, short);
int fn_10702967(int, S4 *);
int fn_107023ea(S1 *, int);

int fn_10759fcf(S1 *a)
{
    S4 *v2;
    S6 *v4;
    int v6;

    a->f4 = 1;
    if (!(a->f18->f8 != 1)) {
        if (!(a->f18->f14->f4 != 3)) {
            if (!a->f18->f14->f14) {
                goto L1075a04a;
            }
            v2 = fn_10767ac9(a, a->f18, 0, 0);
            if (!(!(((1 << v2->f8)) & 6))) {
                v4 = v2->f14->f14;
                if (v4) {
                    if (!(v4->f4 != 1)) {
                        if (v4->f18->f8 == 7) {
                            goto L1076d85e;
                        }
                    }
                }
            }
            v6 = fn_1070bb3f(0x19e, v2->fa);
            fn_10702967(v6, v2);
            fn_107023ea(a, v6);
        }
    }
L1075a04a:
    return fn_10722bca(a->f18, a->fa, 0);
L1076d85e:
    fn_107020fe(v4);
    return fn_10722bca(a->f18, a->fa, 0);
}
