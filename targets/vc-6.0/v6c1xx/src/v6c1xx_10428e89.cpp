// 0x10428e89 MATCH flags=/O2 size=28
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
int fn_1040e72a(int, S1 *, int, int);

int fn_10428e89(int p1, S1 *p2, int p3)
{
    int v0;

    v0 = p2->f4;
    return fn_1040e72a(p1, p2, p3, v0);
}
