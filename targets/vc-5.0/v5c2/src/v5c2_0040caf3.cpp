// 0x0040caf3 OPEN flags=/O2 /Gr /Ow size=213
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; int unk8[10]; unsigned char f30; unsigned char f31; short unk32; int unk34; int unk38; int unk3c; int unk40; int unk44; S5 *f48; S5 *f4c; };
struct S2 { int unk0; int unk4; S4 *f8; };
struct S3 { S3 *f0; unsigned int f4; };
struct S4 { int unk0; S5 *f4; };
struct S5 { int unk0; S5 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; S7 *f1c; S6 *f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { int unk0; int unk4; int unk8; S7 *fc; };
struct S7 { int unk0; int unk4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; S7 *fc; };
extern S3 *g_0048e2d8;
extern S5 *g_0048fa40;
int fn_00401863(int);
int fn_00401967(int);
unsigned char fn_00401a34(int, int);
int fn_0040cbc8(S7 *, int, int, int);

void fn_0040caf3(S2 *p1)
{
    S7 *v7;
    S7 *v6;
    int v4;
    int v2;
    S3 *v0;
    S4 *v1;
    int v3;
    S1 *v5;
    int v8;
    S5 *v10;
    S7 *v15;

    v0 = g_0048e2d8;
    v1 = p1->f8;
    if (v0) {
        goto L0040cb2f;
        for (;;) {
            v5->f30 = 0;
            v5->f31 = 0;
            v5->f48 = 0;
            v5->f4c = 0;
            do {
                if ((unsigned int)(v5 = (S1 *)((int)v5 + 0x50)) >= v3) {
                    goto L0040cb29;
                }
L0040cb22:
                ;
            } while (v5->f4 == 0x10);
        }
L0040cb29:
        if (v0 = v0->f0) {
L0040cb2f:
            if ((unsigned int)(v5 = (S1 *)((int)v0 + 0xc)) < (v3 = v0->f4)) {
                goto L0040cb22;
            }
            goto L0040cb29;
        }
    }
    g_0048fa40 = 0;
    v8 = fn_00401863(6);
    v2 = fn_00401863(6);
    v4 = fn_00401863(6);
    if (v10 = v1->f4) {
        do {
            fn_00401a34(v8, v10->f30);
            fn_00401967(v4);
            v6 = v10->f20->fc;
            for (v15 = v10->f1c; v6 != v15; v6 = v7) {
                v7 = v6->fc;
                if (v6->f9_0) {
                    if (v6->f8 == 0x14) {
                        goto L0040cbb1;
                    }
                    fn_0040cbc8(v6, v8, v2, v4);
                }
L0040cbb1:
                ;
            }
            v10 = v10->f4;
        } while (v10 != 0);
    }
}
