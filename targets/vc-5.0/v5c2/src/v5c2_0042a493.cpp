// 0x0042a493 OPEN flags=/O2 /Gr /Ow size=240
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
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; S9 *f28; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; S6 *f18; };
struct S5 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S6 { int unk0; unsigned char f4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; S11 *f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S9 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S10 *f14; S6 *f18; };
struct S10 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00494758;
int fn_00402713(int, S7 *);
int fn_0040d640(int, S7 *);
S3 *fn_0040d982(int, int, int);
S7 *fn_0040eb9c(S6 *, int);
int fn_00410252(int, S2 *, S1 *, int);
S1 *fn_0042a2e6(int, int, S2 *, S3 *);
void fn_004022b4(void);

S1 *fn_0042a493(int p1, S2 *p2, S3 *p3)
{
    S7 *v1;
    S1 *v2;
    S4 *v3;
    S7 *v6;
    S9 *v9;

    if ((int)p3 != (int)&g_00494758) {
        if (p2->fa_0 < 4) {
            p3 = fn_0040d982(p3->f1c * 5 * 16 + (int)&g_00494758, p2->fa_0 * 8, 0);
        }
        goto L0042a4a6;
    }
L0042a4a6:
    v2 = fn_0042a2e6(1, p1, p2, p3);
    if (p2->f8 == 6) {
        if (v3 = p2->f24) {
            if (v3->f8 != 1) {
                goto L0042a51d;
            }
            if (v3->f14->f4 == 3) {
                if (!v3->f14->f14 || (v3->f18->f4 != 3) || !(v6 = fn_0040eb9c(v3->f18, p1))) {
                    goto L0042a51d;
                }
                v6->f14->f14 = v2->f14->f14;
                fn_0040d640(v2->f14->f14, v6);
                fn_00402713(p1, v6);
            }
        }
L0042a51d:
        if (!(v9 = p2->f28) || (v9->f8 != 1) || ((v9->f14->f4 != 3) || !v9->f14->f14) || (v9->f18->f4 != 3)) {
            fn_00410252(p1, p2, v2, (int)fn_004022b4);
            return v2;
        }
        if (!(v1 = fn_0040eb9c(v9->f18, p1))) {
            goto L0042a4bd;
        }
        v1->f14->f14 = v2->f14->f14;
        fn_0040d640(v2->f14->f14, v1);
        fn_00402713(p1, v1);
    }
L0042a4bd:
    fn_00410252(p1, p2, v2, (int)fn_004022b4);
    return v2;
}
