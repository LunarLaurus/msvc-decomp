// 0x10758f60 MATCH flags=/O2 /Gr /Ow size=72
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; short f4; short unk6; int f8; int fc; int f10; int f14; S2 *f18; S2 *f1c; };
struct S2 { int unk0; int f4; };
extern int g_107996d4;

S1 *fn_10758f60(short p1)
{
    S1 *v0;
    S2 *v1;

    v0 = ((S1 * (*)(int))g_107996d4)(0x20);
    v0->f4 = p1;
    v0->f8 = 0;
    v0->f0 = 0;
    v1 = ((S2 * (*)(int))g_107996d4)((p1 & 0xffff) * 4 + 8);
    v0->f18 = v1;
    v1->f4 = 0;
    v0->f1c = v1;
    v0->fc = 0;
    v0->f10 = 0;
    v0->f14 = 0;
    return v0;
}
