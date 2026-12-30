// 0x104347b2 MATCH flags=/O2 size=29
struct S1;
struct S2;
struct S1 { S2 *f0; void fn_104347b2(void); };
struct S2 { int unk4; int f8; S2 *fc; virtual int v0(void); };

void S1::fn_104347b2(void)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = this->f0;
    if (v0) {
        v1 = v0;
        do {
            if (v1->f8) {
                v1->v0();
            }
            v2 = v1->fc;
            v1 = v2;
        } while (v1);
    }
}
