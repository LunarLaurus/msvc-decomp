// 0x104aa1c2 MATCH flags=/O2 size=54
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int unk0; int unk4; int unk8; char fc; S1 *fn_104aa1c2(S1 *); };

S1 *S2::fn_104aa1c2(S1 *p1)
{
    unsigned short *v0;

    if ((bool)((*(v0 = (unsigned short *)&this->fc) >> 5) & 1)) {
        p1->f0 = 0x43;
        p1++;
    }
    if ((bool)((*v0 >> 6) & 1)) {
        p1->f0 = 0x56;
        p1++;
    }
    if ((bool)((*v0 >> 7) & 1)) {
        p1->f0 = 0x55;
        p1++;
    }
    p1->f0 = 0;
    return p1;
}
