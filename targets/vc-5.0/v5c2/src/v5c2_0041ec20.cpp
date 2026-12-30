// 0x0041ec20 OPEN flags=/O2 /Gr /Ow /Zp1 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; short unk44; int f46; };
int fn_0041ec59(S1 *);
int fn_0041f1a0(short);
int fn_0041f1f5(short);
int fn_004540dc(char, int);

int fn_0041ec20(S1 *a)
{
    short v0;
    int v1;
    int v2;
    int v3;

    if (!a->f46) {
        fn_0041ec59(a);
    }
    v0 = *(short *)((char *)a + 70);
    fn_0041f1a0(v0);
    v1 = fn_0041f1f5(v0);
    v2 = a->fc;
    if ((unsigned int)v1 >= (unsigned int)v2) {
        v3 = v1;
    } else {
        v3 = fn_004540dc(0, v2 - v1);
    }
    return v3;
}
