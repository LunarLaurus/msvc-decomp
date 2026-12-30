// 0x1077ab5f MATCH flags=/O2 /Gr /Ow size=41
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern short g_107991c8;
int fn_107214c0(int);

int fn_1077ab5f(S1 *a)
{
    if (g_107991c8 <= 6) {
        return 0;
    }
    return (fn_107214c0(a->f1c) + (g_107991c8)) > 8;
}
