// 0x1044e85b OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; };
extern int g_104d14a0;
extern int g_104d1bcc;
int fn_10424e9e(int, int, int);
int fn_1044e725(int);
int fn_104188d3(int, int, int, int);

int fn_1044e85b(S1 *a, int b)
{
    int v0;
    int v1;

    if ((g_104d1bcc & 0x200000)) {
        goto L104724c0;
    }
L1044e872:
    v0 = fn_1044e725(b);
L1044e87d:
    v1 = fn_104188d3(a->f14, v0, b, 0);
    a->f8 = v0;
    a->f14 = v1;
    return v1;
L104724c0:
    if (!b) {
        goto L1044e872;
    }
    if (!((short)fn_10424e9e(b, 0, 0))) {
        goto L1044e872;
    }
    v0 = g_104d14a0;
    goto L1044e87d;
}
