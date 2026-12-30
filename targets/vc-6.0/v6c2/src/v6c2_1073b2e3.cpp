// 0x1073b2e3 OPEN flags=/O2 /Gr /Ow size=133
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S2 *f8; S3 *fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; unsigned char f3a_0 : 1; unsigned char f3a_1 : 1; unsigned char f3a_2 : 6; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; unsigned char f3a_0 : 1; unsigned char f3a_1 : 1; unsigned char f3a_2 : 6; };
struct S4 { int unk0; int f4; };
struct S5 { int unk0; int f4; };
extern unsigned short g_10799218;
extern int g_107ac8d4;

int fn_1073b2e3(int p1, S1 *p2)
{
    S4 *v4 = p2->f8->f1c;
    S5 *v0 = p2->fc->f1c;

    if ((p1 != (int)&g_107ac8d4) || (g_10799218 == 3)) {
        return 0;
    }
    if (((v4->f4 == 0xd) || (v4->f4 == 0xba)) && !(((v0->f4 != 0xd) && (v0->f4 != 0xba)) || (p2->f8->f3a_0 || p2->fc->f3a_0))) {
        return 1;
    }
    return (v4->f4 != 0xc) && (v4->f4 != 0xb9) ? 0 : (v0->f4 != 0xc) && (v0->f4 != 0xb9) ? 0 : !(p2->f8->f3a_1 || p2->fc->f3a_1);
}
