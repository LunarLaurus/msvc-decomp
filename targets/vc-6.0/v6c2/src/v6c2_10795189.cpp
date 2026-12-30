// 0x10795189 OPEN flags=/O2 /Gr /Ow size=264
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; S4 *f20; int unk24; int unk28; int unk2c; int f30; int f34; int f38; int unk3c; int f40; int f44; };
struct S4 { S4 *f0; int f4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int unk4; S6 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; int unk30; int f34; };
int fn_10704004(int, int);
int fn_1070405e(int, int);
int fn_1077fe56(int);
int fn_1077fe70(int);
int fn_1079551a(int, int, int);

void fn_10795189(S1 *p1, unsigned short p2, int p3)
{
    S4 *v5;
    S5 *v3;
    S4 *v2;
    int v1;
    S6 *v0;
    int v4;
    int v7;
    int v9;
    S3 *v28 = p1->f8->f0;

    for (; v28 != 0; v28 = v28->f0) {
        fn_1077fe56(v4 = v28->f30);
        fn_1077fe56(v1 = v28->f34);
        fn_1077fe56(v7 = v28->f40);
        fn_1077fe56(v28->f44);
        v5 = v28->f1c;
        if (fn_1077fe70(v9 = v28->f38) == 0) {
            fn_1079551a(v4, v9, p3);
            for (fn_1070405e(v7, v4); v5 != v28->f20; v5 = v5->f0) {
                if (v5->f4 == 0x19b) {
                    goto L1079520b;
                }
            }
        }
L1079520b:
        for (v2 = v28->f20; v5 != v2; v5 = v5->f0) {
            if (v5->f9_0) {
                for (v3 = v5->f1c; v3 != 0; v3 = v3->f0) {
                    if ((v3->f8 == 2) && (v0 = v3->f14)->f8->f34) {
                        if ((v0 != v0->f8) && ((v0->f24 > v0->f8->f24) || ((v0->f24 + v0->f20) < (v0->f8->f20 + v0->f8->f24)))) {
                            goto L1079525f;
                        }
                        fn_10704004(v1, v0->f8->f34);
                    }
L1079525f:
                    ;
                }
            }
        }
    }
}
