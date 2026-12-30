// 0x1043eb92 OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_104d15ec;
int fn_1041144e(int, int);

int fn_1043eb92(S1 *a)
{
    int v0;

    v0 = g_104d15ec;
    if (!v0) {
        return v0;
    }
    return fn_1041144e(v0, a->f1c & 0xffffff);
}
