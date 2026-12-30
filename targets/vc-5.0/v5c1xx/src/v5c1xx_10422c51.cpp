// 0x10422c51 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S2 { char unk0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; short unk2; int unk4; int unk8; int unkc; S1 *f10; };
struct S3 { int unk0; int unk4; int f8; };
extern int g_104cc640;

S1 *fn_10422c51(S2 *p1)
{
    return p1->f1_0 != 1 ? 0 : !p1->f10 ? p1->f10 : p1->f10->f1_0 != 4 ? 0 : p1->f10->f0 == -0x64 ? 0 : (S1 *)(p1->f10->f10->f8 == g_104cc640);
}
