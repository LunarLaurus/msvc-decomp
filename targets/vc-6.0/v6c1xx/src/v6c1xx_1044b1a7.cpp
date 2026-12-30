// 0x1044b1a7 MATCH flags=/O2 size=72
struct S1;
struct S1 { int unk0; int f4; };
int fn_1042780e(int);
int fn_10412043(int, int, int);
S1 *fn_10428e89(int, int, int);

void fn_1044b1a7(int a, int b, int c)
{
    int v48;

    v48 = fn_10412043(0, fn_1042780e(b), 2);
    fn_10428e89(0x77, fn_1042780e(0xde), (fn_10412043(v48, c, 2)))->f4 = a;
}
