// 0x104867db MATCH flags=/O2 size=108
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 6; };
S1 *fn_104048df(int, S1 *, int);
int fn_104866c1(S2 *);
int fn_10486847(int, char);
int fn_104868bd(S1 *);

S1 *fn_104867db(S1 *p1)
{
    int v2;
    int v3;

    if (p1 == 0) {
        return 0;
    }
    if (p1->f4->f4 == 0) {
        return p1;
    }
    if (!p1->f4->f4->f2_0) {
        return p1;
    }
    v2 = fn_104866c1(p1->f4);
    return (v3 = fn_104868bd(p1)) && fn_10486847(v2, v3) ? p1 : v2 == 0 ? p1 : fn_104048df(0x5d, p1, v2);
}
