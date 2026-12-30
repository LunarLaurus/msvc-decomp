// 0x1063fb9b MATCH flags=/O2 size=46
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern char g_1065eef0;
int fn_1063f975(S1 *, S2 *);

int fn_1063fb9b(S1 *a, S2 *b)
{
    if (((char)((unsigned int)b->f18 >> 0x18)) == g_1065eef0) {
        return 0;
    }
    a->f0 = 0x19;
    fn_1063f975(a, b);
    return 1;
}
