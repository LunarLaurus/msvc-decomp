// 0x1074d225 MATCH flags=/O2 /Gr /Ow size=89
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; short unk8; short fa; };
struct S4 { S3 *f0; };
extern int g_107ac310;
int fn_10701500(int, short, S3 *, int, int);
int fn_1070b48d(S4 *, int, int);
int fn_1072741b(short, int);
S3 *fn_1073095e(S2 *);
void fn_1070b315(void);

void fn_1074d225(S1 *p1, int p2)
{
    int v3;
    S2 *v0;
    S3 *v1;
    S4 loc4;

    v0 = p1->f0;
    v1 = fn_1073095e(v0);
    loc4.f0 = v1;
    if (g_107ac310 == 0) {
        v3 = fn_1072741b(v1->fa, 0x1004);
        fn_1070b48d(&loc4, v3, (int)v0 + 8);
    }
    v0->f8 = fn_10701500(p2, loc4.f0->fa, loc4.f0, (int)fn_1070b315, v0->f8);
}
