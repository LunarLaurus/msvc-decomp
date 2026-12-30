// 0x1044590b OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; };
extern int g_104cc498;
extern int g_104ccf7c;
int fn_1041e4d5(int, int, int);
int fn_104459b1(int);
int fn_1042143d(int, int, int, int);

int fn_1044590b(S1 *a, int b)
{
    int v0;
    int v1;

    if ((g_104ccf7c & 0x200000)) {
        goto L104794b2;
    }
L10445922:
    v0 = fn_104459b1(b);
L1044592d:
    v1 = fn_1042143d(a->f10, v0, b, 0);
    a->f8 = v0;
    a->f10 = v1;
    return v1;
L104794b2:
    if (!b) {
        goto L10445922;
    }
    if (!((short)fn_1041e4d5(b, 0, 0))) {
        goto L10445922;
    }
    v0 = g_104cc498;
    goto L1044592d;
}
