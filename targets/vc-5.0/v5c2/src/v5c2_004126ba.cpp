// 0x004126ba OPEN flags=/O2 /Gr /Ow size=171
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; unsigned int f4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; S3 *f18; S4 *f1c; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };
struct S3 { S2 *f0; int unk4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; };
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; char unk30; unsigned char f31; };
int fn_0041d1d7(S2 *);

int fn_004126ba(S1 *p1)
{
    unsigned short v0 = p1->fa;

    if ((p1->fa & 0xfff) <= 4) {
        if ((p1->f4 == 0x135) && ((v0 & 0xfff) < p1->f18->fa_0)) {
            return (p1->f18->fa_0 - (v0 & 0xfff)) * 8;
        }
        if (!p1->f18 || !p1->f18->f0) {
            return 0;
        }
        if (p1->f18->f0->f8 == 7) {
            switch (p1->f4) {
            default:
                return 0;
            case 0x14b:
                goto L0041271b;
            case 0x146:
                return fn_0041d1d7(p1->f18->f0) + 8 * (4 - (v0 & 0xfff));
            }
L0041271b:
            if (!((1 << p1->f1c->f8) & 6) || !p1->f1c->f14->f14 || (p1->f1c->f14->f31 <= p1->f18->f0->f18)) {
                return 0;
            }
            return p1->f1c->f14->f31 - p1->f18->f0->f18;
        }
    }
    return 0;
}
