// 0x1044eb0c OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
int fn_1044eb3b(int, int);

int fn_1044eb0c(S1 *a, int b, S2 *c)
{
    int v0;

    v0 = a->f4;
    if (!v0) {
        return -a->f0;
    }
    return (fn_1044eb3b(v0, b) - c->f24) - a->f0;
}
