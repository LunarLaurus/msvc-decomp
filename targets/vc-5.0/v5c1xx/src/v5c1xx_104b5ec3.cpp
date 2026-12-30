// 0x104b5ec3 MATCH flags=/O2 size=61
struct S1;
struct S1 { short unk0; char unk2; char f3; };
extern int g_104cc5ec;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, S1 *, int);

void fn_104b5ec3(int a, S1 *b)
{
    int v0;
    int v1;
    int v2;

    if (!(b->f3 & 4)) {
        v0 = g_104cc5ec;
        if (!v0) {
            v1 = fn_1041d287(0x10, v0, 9, 8, 1, 1);
            g_104cc5ec = v1;
            v2 = v1;
        } else {
            v2 = v0;
        }
        fn_1041d319(v2, b, a);
    }
}
