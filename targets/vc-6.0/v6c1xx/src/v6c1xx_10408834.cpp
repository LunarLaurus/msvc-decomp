// 0x10408834 MATCH flags=/O2 size=43
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern char g_104d1cd5;
int fn_1040711a(S1 *, S2 *);

char fn_10408834(S1 *a, S2 *b)
{
    if (((char)((unsigned int)b->f1c >> 0x18)) == g_104d1cd5) {
        return 0;
    }
    a->f0 = 0x19;
    fn_1040711a(a, b);
    return 1;
}
