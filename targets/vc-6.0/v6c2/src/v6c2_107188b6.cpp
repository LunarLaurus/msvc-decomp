// 0x107188b6 OPEN flags=/O2 /Gr /Ow size=239
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S3 *f0; };
struct S2 { int unk0; unsigned char f4; char unk5; short unk6; int unk8[10]; S7 *f30; };
struct S3 { int unk0[11]; S3 *f2c; S4 *f30; };
struct S4 { int unk0; int unk4; int unk8; S5 *fc; int unk10; int f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; };
struct S6 { S6 *f0; int f4; };
struct S7 { int unk0; int unk4; int unk8; S8 *fc; };
struct S8 { S8 *f0; int f4; };
extern S6 *g_1079bc50;
extern int g_1079d750;
extern int g_1079d850;
extern int g_1079d854;
int fn_1070233f(int);
int fn_107023f9(int, int);
int fn_1070285f(int);
int fn_10711907(S2 *);
int fn_10711e52(S5 *, int);

void fn_107188b6(int p1)
{
    int v3;
    int v2;
    S8 *v1;
    S5 *v0;
    S1 *v7;
    S6 *v8;
    S2 *v11;
    S3 *v6;
    int v19;

    v7 = (S1 *)&g_1079d750;
    do {
        if ((v6 = v7->f0) != 0) {
            goto L10718923;
        }
L107188d1:
        v7 = (S1 *)((int)v7 + 4);
    } while ((int)&g_1079d850 > (int)v7);
    if (v8 = g_1079bc50) {
        for (;;) {
            for (v11 = (S2 *)((int)v8 + 0xc); (unsigned int)v11 < v8->f4; v11 = (S2 *)((int)v11 + 0x54)) {
                if (v11->f4 != 0x10) {
                    if (v11->f30) {
                        if (!(v1 = v11->f30->fc)) {
                            goto L107188fe;
                        }
                        do {
                            v3 = fn_10711907(v11);
                            v2 = v1->f4;
                            for (v19 = fn_1070233f(v2); v19 != -1; v19 = fn_1070233f(0)) {
                                ((int *)p1)[v19] = v3;
                            }
                            fn_1070285f(v2);
                            v1 = v1->f0;
                        } while (v1 != 0);
                    }
                    goto L107188fe;
                }
L107188fe:
                ;
            }
            if (!(v8 = v8->f0)) {
                return;
            }
        }
        for (;;) {
            if (!(v6 = v6->f2c)) {
                goto L107188d1;
            }
L10718923:
            if (v6->f30->f14 < 1) {
                v0 = v6->f30->fc;
                v6->f30->fc = 0;
                fn_10711e52(v0, 0);
                fn_107023f9(g_1079d854, v0->f1c);
            }
        }
    }
}
