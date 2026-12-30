// 0x0045102e MATCH flags=/O2 /Gr /Ow size=51
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; S1 *fc; };
struct S2 { int f0; unsigned short f4; short unk6; };
int fn_0040984a(S2 *, int, int);

int fn_0045102e(short p1, int p2, S1 *p3)
{
    S2 loc8;

    loc8.f0 = p2;
    loc8.f4 = p1;
    p3 = p3->fc;
    fn_0040984a(&loc8, *(int *)((char *)&loc8 + 4), (int)&p3);
    return loc8.f0;
}
