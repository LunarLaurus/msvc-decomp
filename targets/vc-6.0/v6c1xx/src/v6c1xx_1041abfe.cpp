// 0x1041abfe OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char f22; };
extern int g_104d161c;
extern int g_104d1674;
int fn_1041ac1f(S1 *, int);

void fn_1041abfe(S1 *a)
{
    fn_1041ac1f(a, g_104d161c);
    if ((a->f22 & 4)) {
        fn_1041ac1f(a, g_104d1674);
    }
}
