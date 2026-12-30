// 0x104241de MATCH flags=/O2 size=37
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; int f8; S2 *fc; };
struct S2 { int f0; };
unsigned int fn_10424203(int, char, S1 *, int, int);

int fn_104241de(S1 *p1, int p2)
{
    int v1;

    return fn_10424203(p1->f8, v1 = p1->f4, p1, p1->fc->f0 - v1, p2);
}
