// 0x0045b989 OPEN flags=/O2 /Gr /Ow size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;

struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };

int fn_0040dc53(int, short, int, int, S1 *, int, int);
int fn_0040398b(int, short, int, int);
int fn_00402219(int, short, int);

int fn_0045b989(S1 *a, short b, int c, int d)
{
    if (a->f8 == 1) {
        return fn_0040dc53(0x122, b, 0, c, a, 0, d);
    }
    return fn_00402219(a->f4, b, fn_0040398b(a->f14, b, 0, c));
}
