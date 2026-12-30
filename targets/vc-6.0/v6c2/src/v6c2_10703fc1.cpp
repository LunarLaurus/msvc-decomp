// 0x10703fc1 MATCH flags=/O2 /Gr /Ow size=67
typedef struct S1 S1;
struct S1 { int f0; char f4; char unk5; short unk6; int f8; };
int fn_10701011(int, int);

S1 *fn_10703fc1(S1 *p1, int p2, int p3)
{
    int v1;

    p1->f0 = 0;
    v1 = p1->f8 & -0x1000000;
    p1->f8 = ((v1 ^ p3) & 0xffffff) ^ v1;
    p1->f0 = fn_10701011(p2, ((unsigned int)(p3 + 0x1f) >> 5) * 4);
    p1->f4 = p2;
    return p1;
}
