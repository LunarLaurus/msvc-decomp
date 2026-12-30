// 0x10447d83 MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int unk0; int unk4; short f8; };
struct S3 { int unk0[14]; short unk38; char unk3a; unsigned char f3b_0 : 5; unsigned char f3b_5 : 1; unsigned char f3b_6 : 2; };
extern int g_104cc5b4;
extern int g_104cc614;
extern int g_104cc644;
int fn_1043ffe6(S2 *, int, int);

void fn_10447d83(S2 *p1)
{
    int v0;

    if (((S1 *)((int *)g_104cc5b4)[p1->f8 + 1])->f20->f3b_5) {
        v0 = g_104cc644;
        goto L10447da8;
    }
    v0 = g_104cc614;
L10447da8:
    fn_1043ffe6(p1, v0, 0);
}
