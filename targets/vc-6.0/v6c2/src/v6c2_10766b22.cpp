// 0x10766b22 MATCH flags=/O2 /Gr /Ow size=68
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; };
int fn_10701879(int, int);
int fn_10766b66(int, int, int, int, int);

void fn_10766b22(int p1, int p2, int p3, int p4, int p5, S1 *p6, S2 *p7)
{
    int v2;

    v2 = fn_10766b66(p1, p3, p2, p4, p5) - 1;
    p7->f0 = v2;
    if (v2 == p3) {
        p7->f0 = p3 / 2;
    }
    p6->f0 = fn_10701879(p1, p7->f0);
}
