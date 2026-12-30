// 0x107438ae MATCH flags=/O2 /Gr /Ow size=20
struct S1;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int f14; int f18; };
int fn_10702a69(short);

int fn_107438ae(S1 *a)
{
    int v0;

    v0 = fn_10702a69(a->fa);
    a->f14 = v0;
    a->f18 = v0;
    return v0;
}
