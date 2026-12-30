// 0x10618acd MATCH flags=/O2 size=28
struct S1;
struct S1 { int unk0; int f4; };
int fn_106063bc(int, S1 *, int, int);

int fn_10618acd(int p1, S1 *p2, int p3)
{
    int v0;

    v0 = p2->f4;
    return fn_106063bc(p1, p2, p3, v0);
}
