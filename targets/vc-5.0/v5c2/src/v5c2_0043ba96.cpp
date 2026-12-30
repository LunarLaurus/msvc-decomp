// 0x0043ba96 OPEN flags=/O2 /Gr /Ow size=206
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
struct S3 { int unk0[18]; int f48; int f4c; };
struct S4 { S4 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; S6 *f20; };
struct S5 { S6 *f0; };
struct S6 { S6 *f0; int unk4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; short unk10; char unk12; char f13; int unk14; S7 *f18; S7 *f1c; };
struct S7 { S7 *f0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S8 { S4 *f0; };
extern S2 *g_00497254;
int fn_004013c5(S2 *);
S3 *fn_00403cb2(int);
int fn_0043b233(S7 *);
int fn_00446a1a(int, S6 *);
short fn_00446a3f(int, S6 *);

void fn_0043ba96(S1 *p1)
{
    S4 *v0;
    int v2;
    S7 *v15;
    S6 *v9;
    S7 *v14;
    S3 *v3;

    if (g_00497254->f0 != 0) {
        for (v2 = fn_004013c5(g_00497254); v2 != -1; v2 = fn_004013c5(0)) {
            (v3 = fn_00403cb2(v2))->f4c = 0;
            v3->f48 = 0;
        }
        if ((v0 = p1->f14) != p1->f18->f0) {
            goto L0043bb56;
        }
    }
    return;
    for (;;) {
        if ((v15 = v15->f0) == 0) {
L0043baf4:
            if ((v9 = v9->f0) == v0->f20) {
                while (1) {
                    if ((v0 = v0->f0) == p1->f18->f0) {
                        return;
                    }
L0043bb56:
                    if ((v9 = v0->f1c->f0) != v0->f20) {
                        goto L0043bafd;
                    }
                }
            }
L0043bafd:
            if (!v9->f9_0 || ((v9->f13 == 2) || (v9->f13 == 1))) {
                goto L0043baf4;
            }
            for (v14 = v9->f18; v14 != 0; v14 = v14->f0) {
                if (fn_0043b233(v14) != 0) {
                    fn_00446a1a(v14->f14, v9);
                }
            }
            if (!(v15 = v9->f1c)) {
                goto L0043baf4;
            }
        }
        if (fn_0043b233(v15)) {
            fn_00446a3f(v15->f14, v9);
        }
    }
}
