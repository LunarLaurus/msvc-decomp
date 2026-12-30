// 0x1042194d OPEN flags=/O2 size=85
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; char f2e; };
extern S2 *g_104c0824;
S1 *fn_10421862(int);
int fn_104479a6(S2 *);
int fn_10403fc2(int);
S1 *fn_104048df(int, S1 *, int);

S1 *fn_1042194d(int a)
{
    int v2;
    S1 *v4;

    v4 = fn_10421862(a);
    if (!((v4))) {
        return 0;
    }
    v2 = (!(g_104c0824->f2e & 0x10)) ? 0 : fn_104479a6(g_104c0824);
    if (v2) {
        v4 = fn_104048df(0x46, v4, fn_10403fc2(v2));
        v4->f1 |= 0x20;
    }
    return v4;
}
