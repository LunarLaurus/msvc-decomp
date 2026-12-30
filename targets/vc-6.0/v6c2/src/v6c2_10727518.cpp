// 0x10727518 MATCH flags=/O2 /Gr /Ow size=28
struct N { int unk0; int unk4; short unk8; short unka; int unkc[2]; int unk14; };
N *fn_107019a1(char);
N *fn_10727518(int v)
{
    N *n = fn_107019a1(0xb);
    n->unk14 = v;
    n->unk4 = 0x159;
    n->unka = 0x6000;
    return n;
}
