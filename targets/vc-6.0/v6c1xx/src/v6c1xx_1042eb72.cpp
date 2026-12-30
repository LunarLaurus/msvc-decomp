// 0x1042eb72 MATCH flags=/O2 size=66
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; unsigned short f2_0 : 5; unsigned short f2_5 : 5; unsigned short f2_10 : 6; int f4; int f8; int fc; };
struct S2 { int f0; int f4; int f8; int fc; };
S1 *fn_10401000(S2 *);

S1 *fn_1042eb72(S1 *p1)
{
    S2 loc16;

    if (p1->f2_5) {
        loc16.f0 = *(int *)p1;
        *(short *)((char *)&loc16 + 2) &= -0x3e1;
        loc16.f4 = p1->f4;
        loc16.f8 = p1->f8;
        loc16.fc = p1->fc;
        p1 = fn_10401000(&loc16);
    }
    return p1;
}
