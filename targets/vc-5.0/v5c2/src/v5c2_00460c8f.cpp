// 0x00460c8f OPEN flags=/O2 /Gr /Ow size=220
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S1 *f0; int unk4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; unsigned short fa; int unkc; int unk10; S7 *f14; S3 *f18; S5 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; unsigned int f40; };
struct S3 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 4; unsigned char f11_4 : 1; unsigned char f11_5 : 3; short unk12; int unk14; S4 *f18; };
struct S4 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; };
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S6 *f18; };
struct S6 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; };
struct S7 { int unk0[16]; int f40; };
int fn_0040189f(int, int);
int fn_00401b72(int, int);
int fn_00401c2e(int, int);
int fn_0040d5f5(int);
S2 *fn_0043f294(S1 *);

int fn_00460c8f(S1 *p1, int p2)
{
    S1 *v1;
    S2 *v3;
    int v0;
    S3 *v4;
    S4 *v6;
    S5 *v8;

    v0 = fn_0040d5f5(p2);
    if (p1->f8 == 0x18) {
        fn_00401c2e(v0, p1->f14->f40);
        return v0;
    }
    fn_00401c2e(v0, (v3 = fn_0043f294(p1))->f40);
    if ((v1 = v3->f1c) != p1) {
        goto L00460d14;
        for (;;) {
            fn_00401b72(v0, v6->f1c);
            do {
                for (v4 = v4->f0; !v4; v4 = v1->f18) {
                    for (v8 = v1->f1c; v8 != 0; v8 = v8->f0) {
                        if (v8->f8 == 1) {
                            if (v8->f18->f4 == 2) {
                                if (!v8->f18->f10) {
                                    goto L00460d04;
                                }
                                fn_0040189f(v0, v8->f18->f1c);
                            }
                        }
L00460d04:
                        ;
                    }
                    do {
                        if ((v1 = v1->f0) == p1) {
                            goto L00460d63;
                        }
L00460d14:
                        ;
                    } while (!v1->f9_0 || ((v1->fa & 0xf000) != 0x4000));
                }
            } while ((v4->f8 != 1) || !v4->f11_4 || (((v6 = v4->f18)->f4 != 2) || !v6->f10));
        }
    }
L00460d63:
    return v0;
}
