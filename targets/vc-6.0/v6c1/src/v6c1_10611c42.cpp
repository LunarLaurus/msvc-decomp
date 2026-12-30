// 0x10611c42 MATCH flags=/O2 size=23
struct S1;
struct S2;
struct S1 { S2 *f0; S2 *f4; void fn_10611c42(void); };
struct S2 { S2 *f0; };

void S1::fn_10611c42(void)
{
    S2 *v0;

    if (this) {
        v0 = this->f0;
        if (v0) {
            this->f0 = v0->f0;
            v0->f0 = this->f4;
            this->f4 = v0;
        }
    }
}
