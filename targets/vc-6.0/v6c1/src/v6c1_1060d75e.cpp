// 0x1060d75e MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; unsigned short f2_0 : 5; unsigned short f2_5 : 4; unsigned short f2_9 : 7; int f4; unsigned int f8; int fc; S1 *fn_1060d75e(void); };
struct S2 { int f0; int f4; int f8; int fc; };
S1 *fn_106029b6(S2 *);

S1 *S1::fn_1060d75e(void)
{
    S2 loc16;

    if (this->f2_5) {
        loc16.f0 = *(int *)this;
        *(short *)(2 + (char *)&loc16) &= -0x1e1;
        loc16.f4 = this->f4;
        loc16.f8 = this->f8;
        loc16.fc = this->fc;
        return fn_106029b6(&loc16);
    }
    return this;
}
