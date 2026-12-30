// 0x004399f5 OPEN flags=/O2 /Gr /Ow size=495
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
struct S1 { S1 *f0; S4 *f4; };
struct S2 { int f0; };
struct S3 { S9 *f0; int unk4[14]; int f3c; };
struct S4 { S5 *f0; int unk4; int unk8; int unkc; short unk10; unsigned char f12; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S6 { int unk0; int unk4; int unk8; int fc; char unk10; unsigned char f11_0 : 7; unsigned char f11_7 : 1; short unk12; int f14; S7 *f18; };
struct S7 { int unk0; char unk4; unsigned char f5_0 : 3; unsigned char f5_3 : 1; unsigned char f5_4 : 4; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; };
struct S8 { int unk0[32]; int f80; };
struct S9 { int unk0; char f4; };
int fn_004013c5(S2 *);
S2 *fn_00401863(int);
int fn_0040189f(S2 *, int);
int fn_004019df(S2 *, S2 *);
int fn_00401a84(S2 *, S2 *);
int fn_00401ae3(S2 *);
int fn_00401c2e(S2 *, S2 *);
S2 *fn_0040d5f5(S2 *);
S3 *fn_0040ed86(int);
int fn_0040ff46(S2 *, S2 *);
int fn_0042a034(S6 *);
S8 *fn_0043f294(S4 *);
S6 *fn_00444428(S4 *, int);
int fn_004444ef(int, int);
int fn_00446ba7(S4 *, S7 *, S8 *);

unsigned char fn_004399f5(S1 *p1, S2 *p2, int p3)
{
    int v1;
    S2 *v0;
    S2 *v2;
    int v4;
    S3 *v6;
    S1 *v8;
    S2 *v14;
    S6 *v15;
    S2 *v17;
    S2 *v19;
    S8 *v27;
    S1 *v24;
    S7 *v25;
    S4 *v11;
    int v28;

    v2 = fn_00401863(6);
    if ((v4 = fn_004013c5(p2)) != -1) {
        goto L00439a41;
        for (;;) {
            fn_0040189f(v2, v4);
            do {
                if ((v4 = fn_004013c5(0)) == -1) {
                    goto L00439a58;
                }
L00439a41:
                ;
            } while (((v6 = fn_0040ed86(v4))->f0->f4 == 0xd) || (v6->f3c <= 0));
        }
    }
L00439a58:
    v8 = p1;
    if (p1 == 0) {
        return fn_00401ae3(v2);
    }
    goto L00439b2b;
L00439a75:
    fn_00401a84(v14, v17);
    fn_00401a84(v17, v19);
    fn_00401a84(p2, v17);
    v1 = v25->f1c;
    v11->f12 = 0;
    fn_0040189f(v14, v1);
    fn_0040189f(p2, v1);
    if (v28 = (v27 = fn_0043f294(v11))->f80) {
        fn_004444ef(v28, v15->f14);
    }
    if (v15->f11_7) {
        fn_00446ba7(v11, v25, v27);
    }
    fn_0042a034(v15);
    v15->fc = v25->f1c;
    v25->f5_3 = 1;
    do {
        fn_00401ae3(v17);
        fn_00401ae3(v19);
        p1 = p1;
        do {
            if (!(v8 = v8->f0)) {
                return fn_00401ae3(v2);
            }
L00439b2b:
            v11 = v8->f4;
        } while (!v11 || (!fn_0040ff46(v14 = v11->f0->f14, v2) || (v11->f12 != 1)) || !(v15 = fn_00444428(v11, p3)));
        fn_00401c2e(v17 = fn_0040d5f5(v14), v2);
        v19 = fn_00401863(6);
        v24 = p1;
        do {
            if (v24->f4 && (v24 != v8)) {
                if (!fn_0040ff46(v0 = v11->f0->f14, v17)) {
                    goto L00439bb3;
                }
                fn_004019df(v19, v0);
            }
L00439bb3:
            v24 = v24->f0;
        } while (v24 != 0);
        fn_00401c2e(v19, v17);
        v25 = v15->f18;
        if (!v19->f0) {
            goto L00439a75;
        }
    } while (v25->f3c > 0);
    goto L00439a75;
}
