// 0x104afd4e MATCH flags=/O2 size=82
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S2 { short unk0; unsigned char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; S4 *f10; int unk14[9]; short unk38; unsigned char f3a_0 : 6; unsigned char f3a_6 : 1; unsigned char f3a_7 : 1; };
struct S4 { short f0; short unk2; int unk4; int f8; };
struct S5 { short f0; };

int fn_104afd4e(S2 *p1)
{
    S4 *v4;
    S3 *v0;
    S5 *v2;
    Short v3;

    if (p1->f2 & 4) {
        if ((v0 = p1->f20)->f3a_6) {
            return 1;
        }
        v2 = v0->f8;
        v4 = v0->f10;
        for (v3.i = 0; ; v3.i++) {
            if (v2 && (v2->f0 > 0)) {
                return 1;
            }
            if (!v4 || (v3.i >= v4->f0)) {
                return 0;
            }
            v2 = ((S1 *)((int *)v4->f8)[v3.i])->f14;
        }
        return 1;
    }
    return 0;
}
