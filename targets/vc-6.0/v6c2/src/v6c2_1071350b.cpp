// 0x1071350b OPEN flags=/O2 /Gr /Ow size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; unsigned short f10; };
int fn_10701c99(int, short, S1 *, int);
int fn_10701dd3(int, short, int, int, int, int);
int fn_10702c32(int, short, S1 *);
void fn_107023ea(void);

void fn_1071350b(S1 *p1, int p2, int p3)
{
    short v0;
    int v1;

    v0 = p1->f10 == 0x3004 ? 0x1004 : p1->f10;
    if (p1->f4 != 3) {
        if (p1->f4 != 4) {
            if (p1->f4 == 5) {
                v1 = 0x14a;
                goto L1071352f;
            }
            if (p1->f4 != 6) {
                v1 = 0x14b;
                goto L1071352f;
            }
        }
    }
    v1 = 0x14a;
L1071352f:
    fn_10701dd3(0x164, v0, fn_10702c32(v1, v0, p1), fn_10701c99(0x149, v0, p1, p2), (int)fn_107023ea, p3);
}
