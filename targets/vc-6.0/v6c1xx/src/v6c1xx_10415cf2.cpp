// 0x10415cf2 MATCH flags=/O2 size=73
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; unsigned short f2; int f4; int f8; int fc; S1 *fn_10415cf2(int); };
struct S2 { int f0; int f4; int f8; int fc; };
S1 *fn_10401000(S2 *);

S1 *S1::fn_10415cf2(int p1)
{
    S2 loc16;

    if ((short)(this->f2 & p1)) {
        loc16.f0 = *(int *)this;
        loc16.f4 = this->f4;
        loc16.f8 = this->f8;
        loc16.fc = this->fc;
        *(short *)((char *)&loc16 + 2) &= ~p1;
        return fn_10401000(&loc16);
    }
    return this;
}
