// 0x1074e95c MATCH flags=/O2 /Gr /Ow size=50
struct S1;
struct S1 { int f0; int unk4; int f8; int unkc; int f10; int unk14; int f18; };
int fn_1074e95c(int, int, int);
int fn_1074e98e(int, int, int, int);

void fn_1074e95c(int a, S1 *b, int c)
{
    if (b) {
        if (c) {
            fn_1074e95c(a, b->f0, c - 1);
            fn_1074e98e(a, b->f18, b->f10, b->f8);
        }
    }
}
