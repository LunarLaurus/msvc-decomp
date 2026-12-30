// 0x10732c57 MATCH flags=/O2 /Gr /Ow size=37
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; short f10; short unk12; int unk14; int unk18; int unk1c; int f20; int f24; int f28; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; };
int fn_10705656(int, short, int, int);

int fn_10732c57(S1 *a)
{
    int v0;
    S2 *v1;

    v0 = a->f20;
    if (!v0) {
        return a->f28;
    }
    v1 = a->f8;
    return fn_10705656(v1->f28, a->f10, v0, a->f24 - v1->f24);
}
