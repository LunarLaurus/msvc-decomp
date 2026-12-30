// 0x10713370 OPEN flags=/O2 /Gr /Ow size=251
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S8 *f14; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S4 *f28; S9 *f2c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; S6 *f18; };
struct S5 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; unsigned int f14; };
struct S6 { int unk0; char f4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; S11 *f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S9 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S10 *f14; S6 *f18; };
struct S10 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_107ac730;
int fn_10701b62(int, S7 *);
int fn_1070440b(int, S7 *);
S7 *fn_107119c2(S6 *, int);
S3 *fn_107119f6(int, int, int);
S1 *fn_10713099(int, int, S2 *, S3 *);
int fn_10713245(int, S2 *, S1 *, int);
void fn_10702130(void);

S1 *fn_10713370(int p1, S2 *p2, S3 *p3)
{
    S7 *v0;
    S9 *v2;
    S4 *v4;
    S7 *v7;
    S1 *v3;

    if ((int)&g_107ac730 != (int)p3) {
        if (p2->fa_0 < 4) {
            p3 = fn_107119f6((p3->f1c * 8 - p3->f1c) * 3 * 4 + (int)&g_107ac730, p2->fa_0 * 8, 0);
        }
        goto L10713383;
    }
L10713383:
    v3 = fn_10713099(1, p1, p2, p3);
    if (p2->f8 != 6) {
L1071339a:
        fn_10713245(p1, p2, v3, (int)fn_10702130);
        return v3;
    }
    v4 = p2->f28;
    if (v4) {
        if (v4->f8 != 1) {
            goto L10713401;
        }
        if (v4->f14->f4 == 3) {
            if (!(!v4->f14->f14 || (v4->f18->f4 != 3))) {
                v7 = fn_107119c2(v4->f18, p1);
                if (!v7) {
                    goto L10713401;
                }
                v7->f14->f14 = v3->f14->f14;
                fn_1070440b(v3->f14->f14, v7);
                fn_10701b62(p1, v7);
            }
            goto L10713401;
        }
    }
L10713401:
    v2 = p2->f2c;
    if (!(!v2 || (v2->f8 != 1) || ((v2->f14->f4 != 3) || !v2->f14->f14)) && (v2->f18->f4 == 3)) {
        v0 = fn_107119c2(v2->f18, p1);
        if (v0) {
            v0->f14->f14 = v3->f14->f14;
            fn_1070440b(v3->f14->f14, v0);
            fn_10701b62(p1, v0);
            goto L1071339a;
        }
    }
    goto L1071339a;
}
