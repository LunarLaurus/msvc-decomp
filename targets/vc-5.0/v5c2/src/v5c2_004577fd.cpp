// 0x004577fd OPEN flags=/O2 /Gr /Ow size=134
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; unsigned char f4; char unk5; unsigned char f6_0 : 6; unsigned char f6_6 : 1; unsigned char f6_7 : 1; char unk7; int unk8; int unkc; int unk10; int f14; };
struct S7 { int unk0; int f4; };
struct S8 { unsigned int f0; };
S7 *fn_0045a02b(S4 *, S5 *, S8 *);
int fn_0048799f(S7 *, S4 *);

void fn_004577fd(S1 *p1)
{
    S2 *v0;
    S4 *v3;
    int v4;
    S7 *v7;
    S8 loc4;

    if (v0 = p1->f18) {
        goto L0045781f;
    }
    return;
    do {
        if (v4 == 0x13e) {
            goto L00457841;
        }
L00457819:
        if (!(v0 = v0->f0)) {
            return;
        }
L0045781f:
        if (!((1 << v0->f8) & 6) || !(v3 = v0->f14->f14)) {
            goto L00457819;
        }
        v4 = v3->f4;
    } while (v4 != 0x130);
L00457841:
    if ((1 << v3->f18->f8) & 6) {
        if ((v3->f18->f14->f4 != 3) || (v3->f18->f14->f14 != 0) || !v3->f18->f14->f6_6 || ((v7 = fn_0045a02b(v3, v3->f18, &loc4))->f4 != 0x177)) {
            goto L00457819;
        }
        fn_0048799f(v7, v3);
    }
    goto L00457819;
}
