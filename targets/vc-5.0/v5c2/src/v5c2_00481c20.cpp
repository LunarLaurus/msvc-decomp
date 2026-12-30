// 0x00481c20 OPEN flags=/O2 /Gr /Ow size=152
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
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { S5 *f0; S3 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S4 { S4 *f0; int unk4; unsigned char f8; unsigned char f9; short unka; int unkc; unsigned short f10; short unk12; int unk14; int unk18; S6 *f1c; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S7 *f1c; };
struct S6 { S8 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S9 *f14; };
struct S7 { S4 *f0; };
struct S8 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_0048e004;
extern unsigned short g_0048e008;
int fn_004819bf(S4 *, int);

void fn_00481c20(S1 *p1)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    S4 *v4;

    v0 = p1->f8;
    v1 = v0->f4;
    v2 = v1->f20;
    if (v0->f0->f1c->f0 != v2) {
        v3 = v0->f0->f1c->f0;
        do {
            v4 = v3->f0;
            if (!(v3->f9 & 1)) {
                goto L00481cad;
            }
            if (!v3->f10) {
                goto L00481c62;
            }
            g_0048e008 = v3->f10;
            g_0048e004 = p1->f24 + v3->f10;
L00481c62:
            if ((unsigned int)(v3->f8 - 0xb) > 8) {
                goto L00481cad;
            }
            switch (v3->f8) {
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xf:
            case 0x11:
                goto L00481c76;
            case 0xe:
            case 0x10:
            case 0x12:
            case 0x13:
                goto L00481ca4;
            }
L00481c76:
            if (!v3->f1c) {
                goto L00481ca4;
            }
            if (!((1 << v3->f1c->f8) & 6)) {
                goto L00481ca4;
            }
            if (!v3->f1c->f14->f14) {
                goto L00481ca4;
            }
            if (!v3->f1c->f0) {
                goto L00481cad;
            }
            if (v3->f1c->f0->fa == 0x8000) {
                goto L00481cad;
            }
L00481ca4:
            fn_004819bf(v3, 0);
L00481cad:
            v3 = v4;
        } while (v3 != v2);
    }
}
