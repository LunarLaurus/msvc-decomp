// 0x10442ee0 MATCH flags=/O2 size=47
struct S1;
struct S2;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
int fn_10442f0f(int, int);

int fn_10442ee0(S1 *a, int b, S2 *c)
{
    int v0;

    v0 = a->f4;
    if (!v0) {
        return -a->f0;
    }
    return (fn_10442f0f(v0, b) - c->f24) - a->f0;
}
