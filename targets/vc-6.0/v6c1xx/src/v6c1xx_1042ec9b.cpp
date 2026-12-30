// 0x1042ec9b MATCH flags=/O2 size=54
typedef struct S1 S1;
struct S1 { unsigned char f0_0 : 7; char f0_7 : 1; };
int fn_10410cc5(int, int);
int fn_10410d1a(int, S1 *);
int fn_10410e68(int, S1 *);
int fn_10410e71(int, S1 *, int);

void fn_1042ec9b(int p1, S1 *p2)
{
    int v0;
    int v2;
    int v1;
    int v3;

    v3 = fn_10410d1a(v2 = fn_10410e71(v1 = fn_10410cc5(p1, p2->f0_7 ? (int)p2 : (v0 = 0)), p2, 0), p2);
    fn_10410e68(v3, p2);
}
