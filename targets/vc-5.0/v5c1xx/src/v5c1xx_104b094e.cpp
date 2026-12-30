// 0x104b094e MATCH flags=/O2 size=169
typedef struct S1 S1;
struct S1 { int f0; };
int fn_104065c0(int, int, int, int);
int fn_104213ec(int, int, int);
int fn_10403fc2(int);
int fn_104048df(int, int, int);
int fn_104161e7(int);
int fn_104403b0(int);
int fn_104afbc2(int, S1 *, int);

void fn_104b094e(int p1, int p2, int p3, int p4, int p5)
{
    int v2;
    int v0;
    int v1;
    S1 loc4;

    fn_104afbc2(fn_104403b0(p5), &loc4, (int)&p5);
    v1 = fn_104065c0(0x51, p1, fn_10403fc2(loc4.f0), p5);
    fn_104048df(0x51, v2 = fn_104048df(0x51, v1, fn_104161e7(fn_104213ec(0x51, v0 = fn_104161e7(fn_104065c0(0x51, p2, fn_10403fc2(loc4.f0), p5)), p4))), p3);
}
