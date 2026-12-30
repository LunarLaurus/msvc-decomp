// 0x104a56bf MATCH flags=/O2 size=23
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; S1 *fc; };

S1 *fn_104a56bf(S1 *p1)
{
    for (; p1->fc->f0 == 0xd; p1 = p1->fc) {
    }
    return p1;
}
