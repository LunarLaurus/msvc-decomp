// 0x1041bf96 OPEN flags=/O2 size=256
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
struct S1 { int unk0[9]; S8 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S9 *f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S5 *f10; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S10 *f14; };
struct S6 { int f0; int f4; };
struct S7 { int fn_10419169(int, int, int); };
struct S8 { int unk0[14]; short unk38; char unk3a; unsigned char f3b_0 : 5; unsigned char f3b_5 : 1; unsigned char f3b_6 : 2; };
struct S9 { char unk0; char f1; };
struct S10 { S11 *f0; };
struct S11 { int unk0; int unk4; int f8; };
extern S7 *g_104d1534;
S2 *fn_10411b2b(int);
S6 *fn_10412a69(int, int, int, int, int, int);
short fn_104181f8(S5 *);
S3 *fn_10418c65(int, int, S2 *);
int fn_1041b8a6(int);
int fn_1041b8cd(int, int);
int fn_1042c711(int);

char fn_1041bf96(S1 *p1, int p2, int p3, char p4, int p5)
{
    int v0;
    S5 *v7;
    S2 *v2;
    S3 *v3;
    int v4;
    int v9;
    int v1;
    S6 *v8;
    int v5;

    if (p3 == 1) {
        if (!p1->f24->f3b_5) {
            p3 = 3;
        }
        goto L1041bfbc;
    }
    if ((p3 == 3) && p1->f24->f3b_5) {
        p3 = 2;
        goto L1041bfbc;
    }
L1041bfbc:
    v1 = g_104d1534->fn_10419169(0x53, p2, 1);
    v2 = fn_10411b2b(fn_1041b8a6(p3));
    if (p4) {
        v2->f10->f1 |= 8;
    }
    v3 = fn_10418c65(0x53, v1, v2);
    v5 = fn_1042c711(v4 = fn_1041b8cd(p3, p5));
    if (v5 < 0) {
        return 0;
    }
    if (!(v8 = fn_10412a69(v0 = (v7 = v3->f14->f10)->f14->f0->f8, v1, v4, v5, 0, 1))) {
        goto L10472313;
    }
    if (v8->f4 != 0) {
        goto L1047230c;
    }
    for (v9 = v8->f0;;) {
        if (!v9) {
            goto L10472313;
        }
        if (!v7) {
            return 0;
        }
        v7->f14->f0->f8 = v9;
        return fn_104181f8(v7);
L1047230c:
        v9 = v8->f4;
    }
L10472313:
    return 0;
}
