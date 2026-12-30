// 0x1074e104 OPEN flags=/O2 /Gr /Ow size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; };
extern int g_107a699c;
int fn_1076a8ea(int, int);

int fn_1074e104(S1 *p1, int p2)
{
    if (p1->f0 != 0x145) {
        while (1) {
            if (p2 == p1->f0) {
                return p1->f4;
            }
            if ((p1 = (S1 *)((int)p1 + 8))->f0 == 0x145) {
                break;
            }
        }
    }
    return fn_1076a8ea((int)&g_107a699c, 0xa5);
}
