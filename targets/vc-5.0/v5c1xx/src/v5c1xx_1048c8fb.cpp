// 0x1048c8fb MATCH flags=/O2 size=94
int fn_10410239(int, int);
int fn_10412ff1(int, int, int);
int fn_10448846(int);
int fn_10443597(int, int);
int fn_104435ce(int, int);
int fn_1048c959(int);

int fn_1048c8fb(int p1, int p2)
{
    int v3;
    int v1;
    int v2;

    v3 = fn_1048c959(p2);
    fn_10443597((int)&p2, (int)&p1);
    p1 = v1 = fn_10412ff1(0x34, fn_10410239(0x3d, p1), v3);
    p1 = v2 = fn_10448846(v1);
    return fn_104435ce(p2, v2);
}
