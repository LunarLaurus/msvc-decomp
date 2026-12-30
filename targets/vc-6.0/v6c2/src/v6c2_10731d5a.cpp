// 0x10731d5a MATCH flags=/O2 /Gr /Ow size=28
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; short f10; };
extern int g_107a02ac[];
S1 *fn_10733134(int);
int fn_10702c32(int, short, S1 *);

int fn_10731d5a(int a)
{
    S1 *v0;

    v0 = fn_10733134(a);
    return fn_10702c32(g_107a02ac[(unsigned char)v0->f4], v0->f10, v0);
}
