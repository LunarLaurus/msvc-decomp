// 0x1044c770 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short unk0; char unk2; char f3; };
extern int g_104cc5e8;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, S1 *, int);

void fn_1044c770(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;

    if (!(a->f3 & 4)) {
        v0 = g_104cc5e8;
        if (v0) {
            v2 = v0;
        } else {
            v1 = fn_1041d287(0x10, v0, 8, 7, 1, 1);
            g_104cc5e8 = v1;
            v2 = v1;
        }
        fn_1041d319(v2, a, b);
    }
}
