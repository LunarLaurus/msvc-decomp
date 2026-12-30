// 0x00430580 OPEN flags=/O2 /Gr /Ow size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };
extern int g_00495ec8;

int fn_00430580(S1 *p1)
{
    if ((p1->f4 != 0x5f) && ((p1->f4 != 0x34) || (p1->f18->f8 != 1) || (p1->f18->f0->f8 != 1) || ((p1->f18->f18 != p1->f18->f0->f18) || (p1->f18->f18 == (int)&g_00495ec8)))) {
        return 1;
    }
    return 0;
}
