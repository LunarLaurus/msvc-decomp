// 0x10744d7d OPEN flags=/O2 /Gr /Ow size=222
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S9;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; S7 *f18; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; S4 *f20; };
struct S3 { S4 *f0; };
struct S4 { S4 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S6 *f18; S5 *f1c; };
struct S5 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S6 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S9 *f14; };
struct S7 { S2 *f0; };
struct S8 { int unk0; char f4; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_10703101(S5 *, S6 *);
int fn_107034d4(S6 *);
int fn_10702130(S4 *, S6 *, S6 *);
int fn_1070d901(S4 *, int);

void fn_10744d7d(S1 *a)
{
    S4 *v8;
    S4 *v4;
    S2 *v1;

    v1 = a->f14;
    if (!(v1 == a->f18->f0)) {
        goto L10744e2d;
L10744d99:
        if (!((!(((1 << v4->f1c->f8)) & 6)) || (v4->f1c->f14->f4 != 3))) {
            if (!(!(((1 << v4->f18->f8)) & 6))) {
                if (v4->f18->f14->f14) {
                    goto L10744e46;
                }
                v8 = v4->f0;
                if (((v8->f4 != 0x15b) || ((fn_10703101(v4->f1c, v8->f18)) || (fn_107034d4(v4->f18)))) || (fn_107034d4(v8->f18))) {
                    goto L10744e46;
                }
                fn_10702130(v8, v8->f18, v4->f18);
                fn_1070d901(v8, 1);
                goto L10744e46;
L10744e24:
                v1 = v1->f0;
                if (v1 == a->f18->f0) {
                    return;
                }
L10744e2d:
                v4 = v1->f1c->f0;
                if (v4 == v1->f20) {
                    goto L10744e24;
                }
L10744e39:
                if (v4->f4 == 0x15b) {
                    goto L10744d99;
                }
            }
        }
L10744e46:
        v4 = v4->f0;
        if (v4 != v1->f20) {
            goto L10744e39;
        }
        goto L10744e24;
    }
    ;
}
