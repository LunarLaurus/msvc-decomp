// 0x004498f0 MATCH flags=/O2 /Gr /Ow size=50
struct S1;
struct S1 { int f0; int unk4; int f8; int unkc; int f10; int unk14; int f18; };
int fn_004498f0(int, int, int);
int fn_00449922(int, int, int, int);

void fn_004498f0(int a, S1 *b, int c)
{
    if (b) {
        if (c) {
            fn_004498f0(a, b->f0, c - 1);
            fn_00449922(a, b->f18, b->f10, b->f8);
        }
    }
}
