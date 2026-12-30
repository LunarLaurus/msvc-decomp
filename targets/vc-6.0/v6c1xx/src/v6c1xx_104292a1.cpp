// 0x104292a1 OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; };
extern char g_104d2078;
int fn_1047daec(S1 *);

int fn_104292a1(S1 *a)
{
    int v0;

    if (g_104d2078) {
        return a->f1c & 0xffffff;
    }
    v0 = a->f18;
    if (!(v0 & (-8))) {
        return fn_1047daec(a);
    }
    return (unsigned int)v0 >> 3;
}
