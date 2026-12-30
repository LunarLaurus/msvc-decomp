// 0x106106d8 MATCH flags=/O2 size=31
struct S1;
struct S2;
struct S1 { int unk0[133]; S2 *f214; S2 *fn_106106d8(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; S2 *f14; };

S2 *S1::fn_106106d8(int p1)
{
    S2 *v0;

    if (this->f214) {
        v0 = this->f214;
        while (1) {
            if (v0->f10 == p1) {
                return v0;
            }
            v0 = v0->f14;
            if (v0 == 0) {
                break;
            }
        }
    }
    return 0;
}
