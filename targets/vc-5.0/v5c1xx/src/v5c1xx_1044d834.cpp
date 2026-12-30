// 0x1044d834 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short unk0; char unk2; char f3; };
extern int g_104cc5e4;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, S1 *, int);

void fn_1044d834(int a, S1 *b)
{
    int v0;
    int v1;
    int v2;

    if (!(b->f3 & 4)) {
        v0 = g_104cc5e4;
        if (v0) {
            v2 = v0;
        } else {
            v1 = fn_1041d287(0x10, v0, 7, 6, 1, 1);
            g_104cc5e4 = v1;
            v2 = v1;
        }
        fn_1041d319(v2, b, a);
    }
}
