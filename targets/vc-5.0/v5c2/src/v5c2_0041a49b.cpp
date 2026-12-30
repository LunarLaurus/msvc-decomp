// 0x0041a49b OPEN flags=/O2 /Gr /Ow /Zp1 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_0045c8bb(S1 *);
int fn_0041a476(S1 *);

int fn_0041a49b(S1 *a)
{
    if (!a->f20) {
        if (a->f4 == 0x15c) {
            fn_0045c8bb(a);
        }
    } else {
        fn_0045c8bb(a);
    }
    return fn_0041a476(a);
}
