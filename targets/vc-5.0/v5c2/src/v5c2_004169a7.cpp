// 0x004169a7 OPEN flags=/O2 /Gr /Ow size=230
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
struct S2 { int unk0; char f4; char unk5; short unk6; int unk8[10]; S7 *f30; };
struct S3 { int unk0[11]; S3 *f2c; S4 *f30; };
struct S4 { int unk0; int unk4; int unk8; S5 *fc; int unk10; int f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S6 { S6 *f0; int f4; };
struct S7 { int unk0; int unk4; int unk8; S8 *fc; };
struct S8 { S8 *f0; int f4; };
extern S6 *g_0048e2d8;
extern unsigned int g_00494240;
extern int g_00494250;
extern int g_00494350;
int fn_004013c5(int);
int fn_00401ae3(int);
int fn_00401b72(int, int);
int fn_0040ebb6(S2 *);
int fn_0040ecd2(S5 *, int);

void fn_004169a7(int p1)
{
    int v3;
    S6 *v1;
    S8 *v15;
    S1 *v7;
    S5 *v5;
    int v0;
    S2 *v11;
    S3 *v2;
    int v20;

    v7 = (S1 *)&g_00494250;
    goto L004169d0;
L004169be:
    for (v2 = v2->f2c; !v2; v2 = v7->f0) {
        if ((unsigned int)(v7 = (S1 *)((int)v7 + 4)) >= (int)&g_00494350) {
            if ((v1 = g_0048e2d8) != 0) {
                goto L00416a81;
            }
            return;
        }
L004169d0:
        ;
    }
    if (v2->f30->f14 < 1) {
        v5 = v2->f30->fc;
        v2->f30->fc = 0;
        fn_0040ecd2(v5, 0);
        fn_00401b72(g_00494240, v5->f1c);
        goto L004169be;
    }
    goto L004169be;
L00416a1b:
    for (v11 = (S2 *)(0x50 + (int)v11); (unsigned int)(int)v11 < v1->f4; v11 = (S2 *)((int)v1 + 0xc)) {
        if ((v11->f4 == 0x10) || !v11->f30 || !(v15 = v11->f30->fc)) {
            goto L00416a1b;
        }
        do {
            v0 = fn_0040ebb6(v11);
            for (v20 = fn_004013c5(v3 = v15->f4); -1 != v20; v20 = fn_004013c5(0)) {
                *((int *)p1 + v20) = v0;
            }
            fn_00401ae3(v3);
            v15 = v15->f0;
        } while (v15 != 0);
        goto L00416a1b;
L00416a81:
        ;
    }
    if (v1 = v1->f0) {
        goto L00416a81;
    }
}
