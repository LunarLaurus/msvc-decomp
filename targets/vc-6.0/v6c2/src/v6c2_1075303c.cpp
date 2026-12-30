// 0x1075303c MATCH flags=/O2 /Gr /Ow size=17
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned char f8; };

void fn_1075303c(S1 *p1)
{
    p1->f8 = p1->f8 == 2 ? 3 : 5;
}
