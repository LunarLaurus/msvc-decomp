// 0x10710767 OPEN flags=/O2 /Gr /Ow size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S5 { S4 *f0; int f4; };
int fn_107034c5(S1 *, S5 *);
int fn_10702c7b(S1 *, S2 *, int);
int fn_10702130(int, S4 *, int);
int fn_10706284(int, short);
int fn_1070596a(int);
int fn_10701dd3(int, short, S2 *, int, int, S1 *);
void fn_107023ea(void);

void fn_10710767(int a, S1 *b)
{
    int v93;
    S2 *v0;
    int v2;
    short v4;
    S5 loc0;

    v0 = b->f1c;
    if (!(!(((1 << v0->f8)) & 6))) {
        if (v0->f14->f14) {
            loc0.f4 = v0->f14->f8;
            v2 = fn_107034c5(b, &loc0);
            fn_10702c7b(b, v0, a);
            v4 = (loc0.f0)->fa;
            v93 = fn_10702130(v2, (loc0.f0), a);
            if (!(v4 == (-0x8000))) {
                fn_10706284(v93, v4);
            }
            fn_1070596a(loc0.f4);
            return;
        }
    }
    fn_10701dd3(0x15b, b->fa, v0, a, (int)fn_107023ea, b);
    fn_10702c7b(b, v0, a);
}
