// 0x0048ab1f MATCH flags=/O2 /Gr /Ow size=20
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4; unsigned char f8; };

void fn_0048ab1f(S1 *p1)
{
    if (p1) {
        for (; 1; p1 = p1->f0) {
            if (p1->f8 == 0xa) {
                return;
            }
            if (p1->f0 == 0) {
                break;
            }
        }
    }
}
