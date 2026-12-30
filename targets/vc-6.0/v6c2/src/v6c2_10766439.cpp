// 0x10766439 OPEN flags=/O2 /Gr /Ow size=158
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S5 { int unk0; int unk4; S7 *f8; int unkc; int unk10; S4 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S7 { int unk0; int unk4; int unk8; int fc; };
S4 *fn_10701dd3(int, int, S1 *, S3 *, int, int);
int fn_1070178e(S5 *, S4 *);
S5 *fn_10702a69(int);
S3 *fn_10701c99(int, int, S5 *, S5 *);
int fn_1070440b(S4 *, S3 *);
int fn_1074de1f(int, S3 *);
void fn_107023ea(void);

S4 *fn_10766439(int a, int b, S1 *c, S2 *d, int e)
{
    S3 *v0;
    S4 *v1;
    S5 *v3;
    S3 *v4;

    v0 = d->f0;
    v1 = fn_10701dd3(a, b, c, v0, (int)fn_107023ea, e);
    if (c->f14->f8->fc) {
        fn_1070178e(c->f14, v1);
    } else {
        c->f14->f14 = v1;
    }
    if ((((1 << v0->f8)) & 6)) {
        if (v0->f14->f14) {
            v3 = fn_10702a69(b);
            if (v3->f8->fc) {
                fn_1070178e(v3, v1);
            } else {
                v3->f14 = v1;
            }
            v4 = fn_10701c99(0x149, b, v3, v3);
            fn_1070440b(v1, v4);
            fn_1074de1f(v1->f18, v4);
            d->f0 = v4;
        }
    }
    return v1;
}
