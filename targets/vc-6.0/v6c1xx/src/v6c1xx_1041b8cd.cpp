// 0x1041b8cd MATCH flags=/O2 size=91
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; };
extern int g_104d1518;
int fn_10412043(int, S1 *, int);
S1 *fn_1042780e(int);

int fn_1041b8cd(int p1, char p2)
{
    int v5;

    v5 = (((p1 != 5) - 1) & 2) | (p2 != 0);
    if (p1 != 4) {
        if (p1 != 5) {
            return 0;
        }
    }
    fn_1042780e(v5)->f4 = g_104d1518;
    return fn_10412043(0, fn_1042780e(v5), 2);
}
