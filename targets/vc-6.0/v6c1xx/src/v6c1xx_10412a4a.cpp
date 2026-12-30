// 0x10412a4a OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short unk0; char f2; char unk3; int f4; };
int fn_10488c94(int);

int fn_10412a4a(S1 *a)
{
    if ((a->f2 & 0x18) == 8) {
        fn_10488c94(0xd6);
    }
    return a->f4;
}
