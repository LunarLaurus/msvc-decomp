// 0x104864f8 MATCH flags=/O2 size=45
struct S1;
struct S2;
struct S1 { short f0; short unk2; int f4; int fn_104864f8(S2 *a); };
struct S2 { short f0; short unk2; int f4; };
int fn_1042457d(short, short);

int S1::fn_104864f8(S2 *a)
{
    int v0;

    this->f0 = (short)fn_1042457d(this->f0, a->f0);
    v0 = this->f4;
    if (!v0) {
        this->f4 = a->f4;
    }
    return v0;
}
