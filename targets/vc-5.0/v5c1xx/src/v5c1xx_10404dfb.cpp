// 0x10404dfb OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern int g_104cd488;
int fn_1048dd0f(S1 *);

int fn_10404dfb(S1 *a)
{
    int v0;

    if (g_104cd488) {
        return a->f18 & 0xffffff;
    }
    v0 = a->f14;
    if ((v0 & (-8))) {
        return (unsigned int)v0 >> 3;
    }
    return fn_1048dd0f(a);
}
