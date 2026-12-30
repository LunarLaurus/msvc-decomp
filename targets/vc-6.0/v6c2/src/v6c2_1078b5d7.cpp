// 0x1078b5d7 OPEN flags=/O2 /Gr /Ow size=124
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S9;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { S5 *f0; S6 *f4; };
struct S6 { int unk0; int unk4; S7 *f8; };
struct S7 { int unk0; char unk4; char f5; };
struct S8 { S8 *f0; S7 *f4; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S8 *f30; };
extern S9 *g_1079d674;
S8 *fn_10701011(int, int);
int fn_107020fe(S4 *);

void fn_1078b5d7(S1 *a)
{
    S4 *v3;
    S4 *v4;
    S5 *v6;
    S7 *v9;
    S8 *v10;

    for (v3 = a->f8->f0->f1c; v3; v3 = v4) {
        v4 = v3->f0;
        if (v3->f8 == 0x16) {
            if (v3->f4 == 0x1b4) {
                for (v6 = v3->f14; v6; v6 = v6->f0) {
                    v9 = v6->f4->f8;
                    if (v9) {
                        if ((2 & v9->f5)) {
                            v10 = fn_10701011(1, 8);
                            v10->f4 = v9;
                            v10->f0 = g_1079d674->f30;
                            g_1079d674->f30 = v10;
                        }
                    }
                }
                fn_107020fe(v3);
            } else {
                if (v3->f4 == 0x1b5) {
                    fn_107020fe(v3);
                }
            }
        }
    }
}
