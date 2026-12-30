// 0x10486549 MATCH flags=/O2 size=14
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_10486549(void); };

int S1::fn_10486549(void)
{
    int v0;

    v0 = this->fc;
    if (v0) {
        return v0 - 8;
    }
    return 0;
}
