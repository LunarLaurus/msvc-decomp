// 0x10705001 MATCH flags=/O2 /Gr /Ow size=26
struct N { int unk0; int unk4; int unk8[2]; unsigned short type; };
extern unsigned short g_107ac360;
N *fn_107019a1(char);
N *fn_10705001(int v)
{
    N *n = fn_107019a1(0x16);
    n->unk4 = v;
    n->type = g_107ac360;
    return n;
}
