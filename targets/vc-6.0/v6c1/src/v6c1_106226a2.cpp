// 0x106226a2 OPEN flags=/O2 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern char g_1065db25;
int fn_106223aa(S1 *, S2 *);

char fn_106226a2(S1 *a, S2 *b)
{
    if (((char)((unsigned int)b->f1c >> 0x18)) == g_1065db25) {
        return 0;
    }
    a->f0 = 0x19;
    fn_106223aa(a, b);
    return 1;
}
