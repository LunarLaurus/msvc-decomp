// 0x1070f95d OPEN flags=/O2 /Gr /Ow size=325
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S1 *f14; };
struct S4 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S5 { int unk0; int unk4; int unk8; int unkc; short unk10; char unk12; unsigned char f13; int unk14; int unk18; S6 *f1c; };
struct S6 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S7 { S4 *f0; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c[9]; int f40; };
extern S5 *g_1079f110;
S5 *fn_10701dd3(int, int, S3 *, int, int, S2 *);
int fn_10702130(int, S4 *, int);
int fn_10702317(int, int);
int fn_10702c32(int, int, S1 *);
int fn_10702c7b(S2 *, S3 *, int);
int fn_107033dc(S2 *, S8 *);
int fn_107034c5(S2 *, S7 *);
int fn_1070596a(int);
int fn_10706284(int, short);
int fn_1070d6c3(int);
int fn_1070d901(S5 *, int);
int fn_1070dd95(S1 *);
void fn_107023ea(void);

void fn_1070f95d(S1 *p1, S2 *p2, int p3, int p4)
{
    int v3;
    S5 *v8;
    S3 *v1;
    int v4;
    unsigned short v6;
    int v7;
    int v0;
    S6 *v9;
    S7 loc4;

    v1 = p2->f1c;
    fn_1070dd95(p1);
    if (v1->f14 != p1) {
        v3 = fn_10702c32(0x14a, p3, p1);
        if (((1 << v1->f8) & 6) && v1->f14->f14) {
            v4 = v1->f14->f8;
            p4 = fn_107034c5(p2, &loc4);
            fn_10702c7b(p2, v1, v3);
            fn_10706284(v0 = fn_10702130(p4, loc4.f0, v3), v6 = loc4.f0->fa);
            fn_1070596a(v4);
            return;
        }
        v8 = fn_10701dd3(0x15b, p3, v1, v7 = fn_10702c32(0x14a, p3, p1), (int)fn_107023ea, p2);
        fn_10702c7b(p2, v1, v7);
        if (fn_1070d6c3(p2->f4) != 0) {
            v8->f13 = 1;
        }
        if (p4 == 0) {
            g_1079f110 = v8;
        }
        if (((1 << (v9 = v8->f1c)->f8) & 6) && v9->f14->f18) {
            if (!v9->f14->f40) {
                goto L1070fa72;
            }
            if (fn_10702317(v9->f14->f40, p1->f1c) != 0) {
                if (!fn_107033dc(p2, v9->f14)) {
                    goto L1070fa72;
                }
                v8->f13 = 0xe;
            }
        }
L1070fa72:
        fn_1070d901(v8, 1);
    }
}
