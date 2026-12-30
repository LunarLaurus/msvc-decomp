// 0x1078931e MATCH flags=/O2 /Gr /Ow size=51
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; int f18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_1079bd94;
int fn_10754972(void);
int fn_10755b7b(int, int, int, S1 *);
int fn_107020fe(S1 *);

int fn_1078931e(S1 *a)
{
    S2 *v0;
    S3 *v1;

    fn_10754972();
    v0 = a->f20;
    v1 = v0->fc;
    v1->f18 = g_1079bd94 - 1;
    fn_10755b7b(v1->f8->f18, -2, 0, a);
    return fn_107020fe(a);
}
