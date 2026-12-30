// 0x1076d430 MATCH flags=/O2 /Gr /Ow size=99
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; char f8; char unk9; short fa; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S2 *f28; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1070bd5f(short);
int fn_10701dd3(int, short, int, S1 *, int, int);
int fn_10702130(int, S1 *, int);
int fn_107671f7(int);
void fn_10702120(void);

void fn_1076d430(int a, S1 *b)
{
    short v1;
    int v2;
    int v3;

    if ((b->f8 != 6) || ((!(((1 << b->f28->f8)) & 6)) || (!b->f28->f14->f14))) {
        return;
    }
    v1 = b->fa;
    v2 = fn_1070bd5f(v1);
    v3 = fn_10701dd3(1, v1, v2, b, (int)fn_10702120, a);
    fn_10702130(a, b, v2);
    fn_107671f7(v3);
}
