// 0x00482f20 OPEN flags=/O2 /Gr /Ow size=264
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; S4 *f20; int unk24; int unk28; int unk2c; unsigned int f30; int f34; int f38; int unk3c; int f40; int f44; };
struct S4 { S4 *f0; int f4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int unk4; S6 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; unsigned int f24; int unk28; int unk2c; int unk30; int f34; };
int fn_00402d45(int, int);
int fn_00402e6a(int, int);
int fn_004832a7(int, int, int);
int fn_00485058(int);
int fn_00485072(int);

void fn_00482f20(S1 *p1, int p2, int p3)
{
    int v5;
    int v2;
    int v1;
    S6 *v0;
    int v4;
    S3 *v28;
    int v7;
    int v9;
    S4 *v16;
    S5 *v18;
    S4 *v3;

    for (v28 = p1->f8->f0; v28 != 0; v28 = v28->f0) {
        fn_00485058(v4 = v28->f30);
        fn_00485058(v5 = v28->f34);
        fn_00485058(v7 = v28->f40);
        fn_00485058(v28->f44);
        v3 = v28->f1c;
        v9 = v28->f38;
        if (fn_00485072(v28->f38) == 0) {
            fn_004832a7(v4, v9, p3);
            for (fn_00402d45(v7, v4); v3 != v28->f20; v3 = v3->f0) {
                if (v3->f4 == 0x16a) {
                    goto L00482fa2;
                }
            }
        }
L00482fa2:
        for (v16 = v28->f20; v3 != v16; v3 = v3->f0) {
            if (v3->f9 & 1) {
                for (v18 = v3->f1c; v18 != 0; v18 = v18->f0) {
                    if (v18->f8 == 2) {
                        if (!(v0 = v18->f14->f8)->f34 || ((v18->f14 != v0) && (((v1 = v18->f14->f24) > (v2 = v0->f24)) || ((v18->f14->f20 + v1) < (v0->f20 + v2))))) {
                            goto L00482ff6;
                        }
                        fn_00402e6a(v5, v0->f34);
                    }
L00482ff6:
                    ;
                }
            }
        }
    }
}
