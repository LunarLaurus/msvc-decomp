// 0x10639eb1 MATCH flags=/O2 size=26
typedef struct S1 S1;
struct S1 { char f0; char unk1; short unk2; S1 *f4; void fn_10639eb1(void); };

void S1::fn_10639eb1(void)
{
    S1 *v1;

    if ((bool)((*(unsigned short *)&this->f0 >> 7) & 1)) {
        v1 = this;
        do {
            v1 = v1->f4;
        } while ((bool)((*(unsigned short *)&v1->f0 >> 7) & 1));
    }
}
