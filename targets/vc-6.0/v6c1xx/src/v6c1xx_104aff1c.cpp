// 0x104aff1c MATCH flags=/O2 size=154
typedef struct S1 S1;
struct S1 { int f0; };
int fn_1040e72a(int, int, int, int);
int fn_1041bb83(int, int, int);
int fn_1042780e(int);
int fn_10428e89(int, int, int);
int fn_1042b469(int);
int fn_1044abea(int);
int fn_104aeee5(int, S1 *, int);

void fn_104aff1c(int p1, int p2, int p3, int p4, int p5)
{
    int v2;
    int v0;
    int v1;
    S1 loc4;

    fn_104aeee5(fn_1044abea(p5), &loc4, (int)&p5);
    v1 = fn_1040e72a(0x51, p1, fn_1042780e(loc4.f0), p5);
    fn_10428e89(0x51, v2 = fn_10428e89(0x51, v1, fn_1042b469(fn_1041bb83(0x51, v0 = fn_1042b469(fn_1040e72a(0x51, p2, fn_1042780e(loc4.f0), p5)), p4))), p3);
}
