// 0x1049dd52 MATCH flags=/O2 size=214
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; };
struct S2 { char unk0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; short unk2; S3 *f4; };
struct S3 { int unk0; S5 *f4; };
struct S4 { unsigned char f0_0 : 4; unsigned char f0_4 : 2; unsigned char f0_6 : 2; char unk1; unsigned char f2_0 : 2; unsigned char f2_2 : 6; };
struct S5 { unsigned char f0_0 : 4; unsigned char f0_4 : 2; unsigned char f0_6 : 2; };
int fn_10418f2a(int, S1 *, S2 *);
int fn_104194ca(int, S2 *, S1 *);
int fn_10422f88(S1 *, S2 *);
int fn_10443d99(int, S1 *, S2 *);
int fn_10486726(S1 *, S2 *);
int fn_104867db(int);
int fn_1049dba2(S1 *, S2 *, int);
int fn_1049dfc5(unsigned short, S1 *, S2 *);
int fn_1049e1bb(int, S1 *, S2 *);

int fn_1049dd52(int p1, S1 *p2, S2 *p3)
{
    S3 *v0;
    int v2;

    if (p3 == 0) {
        return 0;
    }
    v0 = p3->f4;
    if ((v2 = fn_1049dba2(p2, p3, 1)) == 0) {
        if (p2->f4 && (p2->f4->f0_4 && v0->f4) && v0->f4->f0_4) {
            return fn_1049dfc5(p1, p2, p3);
        }
        if ((v2 = fn_1049e1bb(p1, p2, p3)) != 0) {
            return v2;
        }
        if (p2->f4 && p2->f4->f2_0) {
            return fn_104867db(fn_10486726(p2, p3));
        }
        if (p3->f1_0 != 3) {
            if (((char)p1 != 0x64) && ((char)p1 != 1)) {
                fn_10418f2a(p1, p2, p3);
            }
            return fn_10422f88(p2, p3);
        }
        fn_104194ca(p1, p3, p2);
        v2 = fn_10443d99(p1, p2, p3);
    }
    return v2;
}
