// 0x104af0d7 OPEN flags=/O2 size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S2 { short unk0; unsigned char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; S4 *f10; int unk14[9]; short unk38; unsigned char f3a_0 : 6; unsigned char f3a_6 : 1; unsigned char f3a_7 : 1; };
struct S4 { unsigned short f0; short unk2; int unk4; int f8; };
struct S5 { unsigned short f0; };

char fn_104af0d7(S2 *p1)
{
    S4 *v1;
    S5 *v2;
    Short v3;

    if (p1->f2 & 4) {
        if (!p1->f24->f3a_6) {
            v2 = p1->f24->f8;
            v3.i = 0;
            for (v1 = p1->f24->f10; ; v3.i++) {
                if (v2 && (v2->f0 > 0)) {
                    return 1;
                }
                if (!v1 || (v3.i >= v1->f0)) {
                    return 0;
                }
                v2 = ((S1 *)((int *)v1->f8)[v3.i])->f14;
            }
        }
        return 1;
    }
    return 0;
}
