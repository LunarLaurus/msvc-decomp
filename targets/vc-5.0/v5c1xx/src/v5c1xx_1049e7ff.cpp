// 0x1049e7ff MATCH flags=/O2 size=91
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; short unk2; S1 *f4; int unk8; int unkc; S1 *f10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S1 *f10; };

S1 *fn_1049e7ff(S1 *p1)
{
    S1 *v0;
    unsigned short v5;

    if (p1 == 0) {
        return p1;
    }
    if (p1->f0 != 0x3d) {
        return 0;
    }
    if ((v0 = p1->f10) == 0) {
        return 0;
    }
    if (v0->f0 == 0xc7) {
        v0 = v0->f14->f10;
    }
    return v0->f0 != 0x70 ? 0 : v0->f10 == 0 ? 0 : v0->f10->f4 == 0 ? v0->f10->f4 : v0->f10->f4->f4 == 0 ? 0 : ((v5 = *(short *)v0->f10->f4->f4) & 0x77) != 4 ? 0 : (S1 *)((v5 >> 9) & 1);
}
