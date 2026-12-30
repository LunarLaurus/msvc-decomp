// 0x004132fa OPEN flags=/O2 /Gr /Ow /Zp1 size=111
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; int unk8; int unkc; short f10; short unk12; int unk14; int unk18; S5 *f1c; };
struct S5 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
extern int g_0048e004;
extern short g_0048e008;
int fn_00412b3b(S4 *);

void fn_004132fa(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    short v4;
    S4 *v5;
    S5 *v6;
    S6 *v7;

    v0 = a->f8;
    v1 = v0->f0;
    v2 = v1->f1c;
    if (v2) {
        v3 = v2;
        do {
            v4 = v3->f10;
            v5 = v3->f0;
            if (v4) {
                g_0048e008 = v4;
                g_0048e004 = a->f24 + ((unsigned short)v4);
            }
            if (v3->f4 == 0x131) {
                v6 = v3->f1c;
                if (v6->f8 == 1) {
                    v7 = v6->f14;
                    if (v7->f4 != 3) {
                        fn_00412b3b(v3);
                    } else {
                        if (!v7->f14) {
                            fn_00412b3b(v3);
                        }
                    }
                } else {
                    fn_00412b3b(v3);
                }
            }
            v3 = v5;
        } while (v3);
    }
}
