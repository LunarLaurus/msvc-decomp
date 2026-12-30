// 0x104831f7 MATCH flags=/O2 size=62
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char unk0; unsigned char f1_0 : 5; unsigned char f1_5 : 3; short unk2; int f4; int f8; int fc; S1 *fn_104831f7(void); };
struct S2 { int f0; int f4; int f8; int fc; };
S1 *fn_10401000(S2 *);

S1 *S1::fn_104831f7(void)
{
    S2 loc16;

    if (this->f1_5) {
        loc16.f0 = *(int *)this;
        *(short *)&loc16 &= 0x8f;
        loc16.f4 = this->f4;
        loc16.f8 = this->f8;
        loc16.fc = this->fc;
        return fn_10401000(&loc16);
    }
    return this;
}
