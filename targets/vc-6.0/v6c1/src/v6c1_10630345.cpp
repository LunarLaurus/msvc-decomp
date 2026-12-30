// 0x10630345 MATCH flags=/O2 size=162
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; int unk8; int unkc; S5 *f10; };
struct S2 { unsigned char f0; };
struct S3 { int f0; int f4; int f8; };
struct S4 { unsigned char f0_0 : 4; unsigned char f0_4 : 4; };
struct S5 { int f0; int f4; int f8; };
extern unsigned char g_10652248[];
int fn_10604d5b(int, int);
int fn_10604d5b(int, int, int, S4 *, S2 *);
int fn_10625dd5(int, S3 *, S5 *);
int fn_1064e0f0(S3 *, int);

void fn_10630345(int p1, S1 *p2, S2 *p3)
{
    S3 loc12;
    char v0 = p3->f0;

    if (g_10652248[v0 & 0xf] < g_10652248[p2->f4->f0_0]) {
        loc12.f0 = p2->f10->f0;
        loc12.f4 = p2->f10->f4;
        loc12.f8 = p2->f10->f8;
        if (fn_1064e0f0(&loc12, (char)g_10652248[v0 & 0xf])) {
            fn_10604d5b(2, 0x38);
            return;
        }
        if (!fn_10625dd5(6, &loc12, p2->f10)) {
            return;
        }
        fn_10604d5b(2, 0x131, p1 & 0xff, p2->f4, p3);
    }
}
