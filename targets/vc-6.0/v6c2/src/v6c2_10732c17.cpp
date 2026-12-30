// 0x10732c17 MATCH flags=/O2 /Gr /Ow size=64
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; short f10; short unk12; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; short f10; short unk12; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; };
int fn_10702a69(short);
int fn_10705656(int, short, int, int);

int fn_10732c17(S1 *a)
{
    S2 *v0;
    int v1;

    v0 = a->f8;
    if (!v0->f28) {
        v0->f28 = fn_10702a69(v0->f10);
    }
    v1 = a->f20;
    if (!v1) {
        return v0->f28;
    }
    return fn_10705656(v0->f28, a->f10, v1, a->f24 - v0->f24);
}
