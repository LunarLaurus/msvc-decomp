// 0x0045863f OPEN flags=/O2 /Gr /Ow size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S2 *f34; };
struct S2 { S2 *f0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; int unk4; int unk8; S5 *fc; };
struct S5 { S5 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S1 *f14; };
int fn_0042a034(S5 *);
int fn_004585f4(int);

void fn_0045863f(S1 *p1)
{
    S5 *v4;
    S2 *v7;

    for (v7 = p1->f34; v7 != 0; v7 = v7->f0) {
        if (v7->f8->f18) {
            if (!(v4 = v7->f8->f18->fc)) {
                goto L00458675;
            }
L0045865e:
            if (v4->f8 == 1) {
                goto L0045866b;
            }
            do {
                if ((v4 = v4->f0) == 0) {
                    goto L00458675;
                }
                goto L0045865e;
L0045866b:
                ;
            } while (v4->f14 != p1);
            fn_0042a034(v4);
        }
L00458675:
        ;
    }
    fn_004585f4(p1->f14);
}
