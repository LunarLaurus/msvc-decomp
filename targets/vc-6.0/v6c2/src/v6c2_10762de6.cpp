// 0x10762de6 MATCH flags=/O2 /Gr /Ow size=87
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; short unk8; short fa; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int f50; };
extern int g_107ae1b8;
S3 *fn_107024cb(void);
S3 *fn_10701dd3(int, short, S1 *, S1 *, int, S3 *);
int fn_1070e5fd(S3 *);
int fn_10701ed1(int);
int fn_10701b9d(S3 *);
void fn_1070b315(void);

int fn_10762de6(S1 *a, S2 *b)
{
    S3 *v0;
    S3 *v1;
    int v2;

    v0 = fn_107024cb();
    v1 = fn_10701dd3(0x15b, a->fa, a, a, (int)fn_1070b315, v0);
    g_107ae1b8 = b->f10->f50;
    fn_1070e5fd(v1);
    v2 = fn_10701ed1(v1->f18);
    fn_10701b9d(v0);
    fn_10701b9d(v1);
    return v2;
}
