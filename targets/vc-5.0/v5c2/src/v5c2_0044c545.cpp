// 0x0044c545 MATCH flags=/O2 /Gr /Ow size=19
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned char f8; };

void fn_0044c545(S1 *p1)
{
    p1->f8 = p1->f8 != 2 ? 5 : 3;
}
