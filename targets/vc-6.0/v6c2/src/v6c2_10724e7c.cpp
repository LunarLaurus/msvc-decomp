// 0x10724e7c OPEN flags=/O2 /Gr /Ow size=192
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; S3 *f1c; };
struct S2 { int f0; };
struct S3 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S2 *fn_1070189b(int);
S2 *fn_107015e7(int);
int fn_107023f9(S2 *, int);
int fn_10702b18(S2 *, int);
int fn_10702230(S2 *, int);
int fn_10723afc(S2 *);
int fn_107023ea(S1 *, int);
int fn_1070285f(S2 *);

int fn_10724e7c(S1 *a, int b, int c, int d)
{
    S2 *v0;
    int v2;
    S4 *v5;
    S3 *v6;
    int v9;

    if (b) {
        goto L10724ed2;
    }
    v0 = fn_1070189b(6);
L10724e95:
    if (c) {
        goto L10724f23;
    }
L10724ea1:
    if (d) {
        fn_10702230(v0, d);
    }
    if (v0->f0) {
        v9 = fn_10723afc(v0);
        fn_107023ea(a, v9);
        return v9;
L10724ed2:
        v0 = fn_107015e7(b);
        v2 = 0;
L10724ee4:
        if (v2) {
            goto L10724efe;
        }
        v6 = a->f1c;
L10724eeb:
        if (!(v6)) {
L10724eef:
            v2 = v2 + 1;
            if (v2 >= 2) {
                goto L10724e95;
            }
            a = a;
            goto L10724ee4;
L10724efe:
            v6 = a->f18;
            goto L10724eeb;
L10724f03:
            v6 = v6->f0;
            if (!v6) {
                goto L10724eef;
            }
        }
        if (v6->f8 != 1) {
            goto L10724f03;
        }
        v5 = v6->f18;
        if (v5->f4 != 2) {
            goto L10724f03;
        }
        fn_107023f9(v0, v5->f1c);
        goto L10724f03;
L10724f23:
        fn_10702b18(v0, c);
        goto L10724ea1;
    }
    fn_1070285f(v0);
    return 0;
}
