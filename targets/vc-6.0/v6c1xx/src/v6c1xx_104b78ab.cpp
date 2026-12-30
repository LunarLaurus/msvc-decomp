// 0x104b78ab MATCH flags=/O2 size=61
struct S1;
struct S1 { short unk0; char unk2; char f3; };
extern int g_104d15f8;
int fn_1040cf74(int, int, int, int, int, int);
int fn_1040cffd(int, S1 *, int);

void fn_104b78ab(int a, S1 *b)
{
    int v0;
    int v1;
    int v2;

    if (!(b->f3 & 4)) {
        v0 = g_104d15f8;
        if (!v0) {
            v1 = fn_1040cf74(0x10, v0, 9, 8, 1, 1);
            g_104d15f8 = v1;
            v2 = v1;
        } else {
            v2 = v0;
        }
        fn_1040cffd(v2, b, a);
    }
}
