// 0x00402db3 MATCH flags=/O2 /Gr /Ow size=67
typedef struct S1 S1;
struct S1 { int f0; unsigned char f4; char unk5; short unk6; int f8; };
int fn_00401000(int, int);

S1 *fn_00402db3(S1 *p1, int p2, int p3)
{
    int v1;

    p1->f8 = ((p3 ^ (p1->f8 & (v1 = -0x1000000))) & 0xffffff) ^ (p1->f8 & v1);
    p1->f0 = 0;
    p1->f0 = fn_00401000(p2, ((unsigned int)(p3 + 0x1f) >> 5) * 4);
    p1->f4 = p2;
    return p1;
}
