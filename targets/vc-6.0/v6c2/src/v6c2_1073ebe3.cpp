// 0x1073ebe3 MATCH flags=/O2 /Gr /Ow size=39
struct S1 { int a[7]; int f1c; int f20; int f24; unsigned int f28; };
extern unsigned short g_107ac634;
int fn_10740bbb(unsigned short);
int fn_10741898(int, int, int, int);

int fn_1073ebe3(int p1, S1 *p2)
{
    return fn_10741898(p2->f28, p1 += fn_10740bbb(g_107ac634), p2->f1c, 7);
}
