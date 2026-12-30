// 0x0043267a OPEN flags=/O2 /Gr /Ow size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; unsigned char f8; };
struct S2 { int f0; int f4; S2 *f8; };
extern S2 *g_00493064;
int fn_00407fa0(int, S1 *);
int fn_0043233e(int, int, int);
int fn_00443db7(int, S1 *);

void fn_0043267a(S1 *p1, int p2, int p3)
{
    S2 *v0;

    if ((v0 = g_00493064) != 0) {
        while (p1->f8 != 2) {
L0043269d:
            if (fn_00407fa0(v0->f0, p1)) {
                fn_0043233e(v0->f4, p2, p3);
            }
            if ((v0 = v0->f8) == 0) {
                return;
            }
        }
        if (!fn_00443db7(v0->f0, p1)) {
            goto L0043269d;
        }
        fn_0043233e(v0->f4, p2, p3);
    }
}
