// 0x1044abea OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short unk2; int unk4; int f8; };

int fn_1044abea(S1 *a)
{

    return ((!((a->f0 & 0x8f) == 0x8a)) && ((a->f0 & 0x8f) != 0x8e)) ? 0 : a->f8;
}
