// 0x10621065 OPEN flags=/O2 size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned int f0; };
extern S1 *g_1066b914;
unsigned int fn_1061c946(int, int);
int fn_1061cae0(int);
int fn_106210be(int);

int fn_10621065(int p1)
{
    if (fn_106210be(p1)) {
        while (1) {
            if (fn_1061cae0(g_1066b914->f0) || (fn_1061c946(g_1066b914->f0, p1) != 0)) {
                return 1;
            }
            if (fn_106210be(p1) == 0) {
                break;
            }
        }
    }
    return 0;
}
