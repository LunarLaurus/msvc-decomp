// 0x10486f0c MATCH flags=/O2 size=46
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern char g_104cd088;
int fn_10486a23(S1 *, S2 *);

int fn_10486f0c(S1 *a, S2 *b)
{
    if (((char)((unsigned int)b->f18 >> 0x18)) == g_104cd088) {
        return 0;
    }
    a->f0 = 0x19;
    fn_10486a23(a, b);
    return 1;
}
