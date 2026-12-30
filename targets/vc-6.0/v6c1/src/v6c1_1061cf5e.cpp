// 0x1061cf5e OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };
int fn_10601274(int, int);
S1 *fn_10601299(int, int, int);

int fn_1061cf5e(int a, int b)
{
    S1 *v0;

    if (a) {
        v0 = fn_10601299(a, b, fn_10601274(a, b));
        if (v0) {
            return v0->f4;
        }
        return 0;
    } else {
        return 0;
    }
}
