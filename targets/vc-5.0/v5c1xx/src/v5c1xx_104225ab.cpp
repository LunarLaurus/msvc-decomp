// 0x104225ab OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; short unk1c; char f1e; };
extern int g_104cc60c;
extern int g_104cc664;
int fn_104225cc(S1 *, int);

void fn_104225ab(S1 *a)
{
    fn_104225cc(a, g_104cc60c);
    if ((a->f1e & 4)) {
        fn_104225cc(a, g_104cc664);
    }
}
