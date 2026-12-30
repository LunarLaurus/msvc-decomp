// 0x10477e95 MATCH flags=/O2 size=85
int fn_104115e8(int, int);
int fn_10414137(int, int, int);
int fn_1043d8ed(int);
int fn_1043fcc2(int, int);
int fn_1043fcf9(int, int);
int fn_10477eea(int);

int fn_10477e95(int p1, int p2)
{
    int v3;
    int v1;
    int v2;

    v3 = fn_10477eea(p2);
    fn_1043fcc2((int)&p2, (int)&p1);
    p1 = v1 = fn_10414137(0x34, fn_104115e8(0x3d, p1), v3);
    p1 = v2 = fn_1043d8ed(v1);
    return fn_1043fcf9(p2, v2);
}
