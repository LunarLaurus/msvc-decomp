// 0x104b3c6c MATCH flags=/O2 size=54
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; int unk4; S2 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; short f14; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; short f14; };
struct S4 { int unk0; int unk4; S3 *f8; };
extern int g_104cc5b4;
int fn_104b3ca2(int, S3 *);

int fn_104b3c6c(S1 *p1)
{
    int v0;

    v0 = ((int *)g_104cc5b4)[p1->f8->f14 + 1];
    return fn_104b3ca2(v0, p1->f0->f8->f0 == 4 ? p1->f0->f8 : (S3 *)((int *)g_104cc5b4)[p1->f0->f8->f14 + 1]);
}
