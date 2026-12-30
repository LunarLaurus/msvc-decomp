// 0x107459bf OPEN flags=/O2 /Gr /Ow size=208
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; S8 *f18; };
struct S2 { int f0; };
struct S3 { int unk0[19]; int f4c; int f50; };
struct S4 { S4 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; S6 *f20; };
struct S5 { S6 *f0; };
struct S6 { S6 *f0; int unk4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; short unk10; char unk12; unsigned char f13; int unk14; S7 *f18; S7 *f1c; };
struct S7 { S7 *f0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S8 { S4 *f0; };
extern S2 *g_107ae1e4;
int fn_1070233f(S2 *);
S3 *fn_10706501(int);
int fn_1074454c(int, S6 *);
int fn_1074457f(int, S6 *);
int fn_1074586b(S7 *);

void fn_107459bf(S1 *p1)
{
    int v2;
    S3 *v3;
    S4 *v5;
    S6 *v9;
    unsigned char v11;
    S7 *v13;
    S7 *v17;

    if (g_107ae1e4->f0 != 0) {
        for (v2 = fn_1070233f(g_107ae1e4); v2 != -1; v2 = fn_1070233f(0)) {
            (v3 = fn_10706501(v2))->f50 = 0;
            v3->f4c = 0;
        }
        if ((v5 = p1->f14) == p1->f18->f0) {
            return;
        }
        do {
            if ((v9 = v5->f1c->f0) != v5->f20) {
                goto L10745a32;
            }
L10745a14:
            v5 = v5->f0;
        } while (v5 != p1->f18->f0);
    }
    return;
    do {
        if (v11 > 2) {
            if (v11 != 0x11) {
                goto L10745a3f;
            }
        }
L10745a29:
        if ((v9 = v9->f0) == v5->f20) {
            goto L10745a14;
        }
L10745a32:
        if (!v9->f9_0) {
            goto L10745a29;
        }
        v11 = v9->f13;
    } while (v11 > 0);
L10745a3f:
    for (v13 = v9->f18; v13 != 0; v13 = v13->f0) {
        if (fn_1074586b(v13) != 0) {
            fn_1074454c(v13->f14, v9);
        }
    }
    for (v17 = v9->f1c; v17 != 0; v17 = v17->f0) {
        if (fn_1074586b(v17) != 0) {
            fn_1074457f(v17->f14, v9);
        }
    }
    goto L10745a29;
}
