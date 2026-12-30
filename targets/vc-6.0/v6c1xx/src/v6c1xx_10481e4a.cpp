// 0x10481e4a MATCH flags=/O2 size=56
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { char f0; };
S1 *fn_1041bb83(int, int, int);
S2 *fn_10426edc(S1 *);
int fn_1043fd4a(int);

S1 *fn_10481e4a(int p1)
{
    S1 *v0;

    v0 = fn_1041bb83(0x37, p1, fn_1043fd4a((int)&p1));
    if ((v0->f4->f0 & -0x71) == -0x7d) {
        v0->f4 = fn_10426edc(v0);
    }
    return v0;
}
