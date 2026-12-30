// 0x10445750 MATCH flags=/O2 size=52
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int unk0; int unk4; short f8; };
struct S3 { int unk0[16]; unsigned char f40_0 : 4; unsigned char f40_4 : 1; unsigned char f40_5 : 3; };
extern int g_104cc5b4;
int fn_104426b7(S2 *);

int fn_10445750(S2 *p1)
{
    return !(!fn_104426b7(p1) || ((S1 *)((int *)g_104cc5b4)[p1->f8 + 1])->f20->f40_4);
}
