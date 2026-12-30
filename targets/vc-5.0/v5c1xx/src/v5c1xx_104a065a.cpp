// 0x104a065a MATCH flags=/O2 size=39
struct S1;
struct S1 { int unk0; int unk4; short f8; };
extern int g_104cc5b4;
int fn_10406784(S1 *);

int fn_104a065a(S1 *a)
{
    if (((short)fn_10406784(a))) {
        return ((int *)g_104cc5b4)[a->f8 + 1];
    }
    return 0;
}
