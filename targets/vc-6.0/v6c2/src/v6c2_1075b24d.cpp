// 0x1075b24d MATCH flags=/O2 /Gr /Ow size=13
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; short unk10; short f12; };
struct S2 { int unk0; int unk4; int unk8; int unkc; short unk10; short f12; };

int fn_1075b24d(S1 *a, S2 *b)
{
    return -(-((unsigned short)a->f12 < (unsigned short)b->f12));
}
