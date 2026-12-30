// 0x1041bdf1 OPEN flags=/O2 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned char f4_0 : 2; unsigned char f4_2 : 1; unsigned char f4_3 : 5; };
extern int g_104ccf7c;
int fn_1041be14(S1 *, int);

void fn_1041bdf1(S1 *p1, int p2)
{
    fn_1041be14(p1, p2);
    if (g_104ccf7c & 0x800) {
        g_104ccf7c &= -0x801;
        p1->f4_2 = 0;
        return;
    }
}
