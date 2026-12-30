// 0x0048698a MATCH flags=/O2 /Gr /Ow size=46
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; };
extern S1 *g_00495f1c;
int fn_004466a6(int, int, int);

int fn_0048698a(int a, int b)
{
    int v0;

    v0 = fn_004466a6(g_00495f1c->f28, b, 0xa);
    ((char *)v0)[b] = 0x24;
    return fn_004466a6(0x3fffff - a, (v0 + b) + 1, 0xa);
}
