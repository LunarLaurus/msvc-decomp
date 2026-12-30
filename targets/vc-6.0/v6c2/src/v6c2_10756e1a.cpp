// 0x10756e1a OPEN flags=/O2 /Gr /Ow size=187
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; short unk8; short fa; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; short unk4; char unk6; char f7; };
struct S5 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int f14; };
struct S6 { int unk0; int unk4; short unk8; short fa; };
struct S7 { S6 *f0; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern S8 *g_1079bc34;
int fn_1070130c(S6 *);
int fn_10701b9d(S6 *);
int fn_10702120(S6 *, S5 *);
int fn_10702130(int, S6 *, S5 *);
int fn_10702c7b(S1 *, S2 *, S3 *);
int fn_107034c5(S1 *, S7 *);
int fn_10705656(int, short, int, int);
S5 *fn_107059c8(S3 *);
S3 *fn_1070bd5f(short);
S3 *fn_10731d5a(int);
int fn_10752288(int, int, int, int, int, int, int);

void fn_10756e1a(S1 *p1)
{
    S2 *v1;
    S3 *v2;
    S7 loc4;
    S5 *v6;
    int v5;

    v1 = p1->f1c;
    if ((p1->fa & 0xf000) == 0x5000) {
        goto L1078748a;
    }
    v2 = fn_1070bd5f(v1->fa);
    for (v2->f14->f7 |= 2; ; v2 = fn_10731d5a(fn_10752288(g_1079bc34->f10, 6, p1->fa & 0xfff, 1, 1, 4, 0))) {
        v5 = fn_107034c5(p1, &loc4);
        fn_10702c7b(p1, v1, v2);
        v6 = fn_107059c8(v2);
        if (loc4.f0) {
            v6->f14 = fn_10705656(v6->f14, loc4.f0->fa, loc4.f0->fa & 0xfff, 0);
            v6->fa = loc4.f0->fa;
            if (!v5) {
                fn_10702120(loc4.f0, v6);
                fn_1070130c(loc4.f0);
                fn_10701b9d(loc4.f0);
                return;
            }
            fn_10702130(v5, loc4.f0, v6);
        }
        return;
L1078748a:
        ;
    }
}
