// 0x1048d745 MATCH flags=/O2 size=46
struct S1;
struct S1 { char unk0; unsigned char f1_0 : 2; unsigned char f1_2 : 6; short unk2; int unk4; int f8; };
extern int g_104cc620;
int fn_10402b13(S1 *, int);
int fn_10406608(int);

int fn_1048d745(int a, S1 *b)
{
    int v83;
    v83 = g_104cc620;
    b->f8 = v83;
    b->f1_0 = 0;
    return fn_10406608(fn_10402b13(b, a));
}
