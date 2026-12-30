// 0x104affb6 MATCH flags=/O2 size=189
typedef struct S1 S1;
struct S1 { short f0; short f2; int f4; int f8; unsigned int fc; };
int fn_10401000(S1 *);
int fn_1040e72a(int, int, int, int);
int fn_1041aee1(int, int);
int fn_1041bb83(int, int, int);
int fn_10428e89(int, int, int);
int fn_1042b469(int);
int fn_1042e77a(int, int);
int fn_10451d7a(void);

int fn_104affb6(int p1, int p2, int p3, int p4, int p5)
{
    int v4;
    int v0;
    S1 loc16;
    int v3;
    int v2;

    loc16.f0 = 0x83;
    loc16.fc = 0;
    loc16.f2 = 0;
    loc16.f4 = fn_10451d7a();
    loc16.f8 = 0;
    v0 = fn_10401000(&loc16);
    loc16.fc = 0;
    loc16.f0 = 0x82;
    loc16.f2 = fn_1042e77a(0x82, 0);
    loc16.f4 = v0;
    loc16.f8 = 0;
    v2 = fn_1040e72a(0x51, p1, fn_1041aee1(p4, 0), fn_10401000(&loc16));
    v3 = fn_1042b469(fn_1041aee1(v2, 0));
    v4 = fn_10428e89(0x51, v2, fn_1042b469(fn_1041bb83(0x51, v3, p5)));
    return fn_10428e89(0x51, v4, p3);
}
