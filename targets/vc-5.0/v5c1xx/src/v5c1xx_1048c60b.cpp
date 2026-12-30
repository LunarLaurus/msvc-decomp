// 0x1048c60b MATCH flags=/O2 size=60
struct S1;
struct S1 { char unk0; char f1; short unk2; int unk4; int f8; };
extern int g_104cc624;
extern int g_104cc628;
int fn_1048c647(int, S1 *);
int fn_10406608(int);

int fn_1048c60b(int a, S1 *b, int c)
{
    int v0;

    if (c) {
        v0 = g_104cc624;
    } else {
        v0 = g_104cc628;
    }
    b->f8 = v0;
    b->f1 &= -4;
    return fn_10406608(fn_1048c647(a, b));
}
