// 0x1077e3c3 MATCH flags=/O2 /Gr /Ow size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int unk4; unsigned char f8; };
struct S2 { S2 *f0; };
extern int g_107a8fe0;
int fn_1076a8ea(int, int);

S1 *fn_1077e3c3(S2 *p1, S2 *p2, S1 *p3)
{
    if (p2 != p1) {
        for (; 1; p2 = p2->f0) {
            if (!p2) {
                goto L1077e3da;
            }
            p3 = p3->f0;
            if (p2->f0 == p1) {
                break;
            }
        }
    }
L1077e3da:
    if (p3->f8 != 0x1a) {
        fn_1076a8ea((int)&g_107a8fe0, 0x6ae);
    }
    return p3;
}
