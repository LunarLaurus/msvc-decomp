// 0x1047b67d MATCH flags=/O2 size=43
struct S1;
struct S1 { char unk0; char f1; short unk2; int unk4; int f8; };
extern int g_104d1630;
int fn_1040f558(S1 *, int);
int fn_1040682d(int);

int fn_1047b67d(int a, S1 *b)
{
    b->f8 = g_104d1630;
    b->f1 &= -4;
    return fn_1040682d(fn_1040f558(b, a));
}
