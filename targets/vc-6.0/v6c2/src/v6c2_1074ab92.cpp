// 0x1074ab92 OPEN flags=/O2 /Gr /Ow size=118
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int f4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; S3 *f18; S3 *f1c; };
S3 *fn_10722bca(S3 *, int, int);

S3 *fn_1074ab92(S1 *a)
{
    S3 *v6;
    S5 *v3;
    S3 *v9;
    v9 = a->f18->f0;
    if ((((1 << v9->f8)) & 6)) {
        v3 = v9->f14->f14;
        if ((v3) && ((v3->f4 == 1))) {
            if (v3->f18->f8 != 1) {
                fn_10722bca(v9, 0x1001, 0);
                fn_10722bca(v3->f1c, 0x1001, 0);
                v6 = v3->f18;
                v9 = fn_10722bca(v6, 0x1001, 0);
                v3->fa = 0x1001;
            } else {
                if ((v3->f18->f14->f4 == 3)) {
                    if (!(v3->f18->f14->f14)) {
                        fn_10722bca(v9, 0x1001, 0);
                        fn_10722bca(v3->f1c, 0x1001, 0);
                        v6 = v3->f18;
                        v9 = fn_10722bca(v6, 0x1001, 0);
                        v3->fa = 0x1001;
                    }
                } else {
                    fn_10722bca(v9, 0x1001, 0);
                    fn_10722bca(v3->f1c, 0x1001, 0);
                    v6 = v3->f18;
                    v9 = fn_10722bca(v6, 0x1001, 0);
                    v3->fa = 0x1001;
                }
            }
        }
    }
    return v9;
}
