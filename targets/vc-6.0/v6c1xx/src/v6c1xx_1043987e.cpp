// 0x1043987e OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
struct S1 { unsigned short f0; short unk2; int unk4; int f8; };
int fn_10452002(int, int, int, int);
int fn_10452d2a(int, int, int);

void fn_1043987e(int p1, S1 *p2, int p3, int p4)
{
    Short v0;

    v0.i = 0;
    while ((p2 != 0) && (v0.i < p2->f0) ? 1 : 0) {
        fn_10452002(p1, fn_10452d2a(((int *)p2->f8)[v0.i++], p4, 5), p3, p4);
    }
}
