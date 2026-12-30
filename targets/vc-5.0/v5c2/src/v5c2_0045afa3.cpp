// 0x0045afa3 MATCH flags=/O2 /Gr /Ow size=89
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; short unk8; short fa; };
struct S4 { S3 *f0; };
extern int g_0048e0d4;
int fn_0040291d(int, short, S3 *, int, int);
int fn_0040984a(S4 *, int, int);
int fn_00428eec(short, int);
S3 *fn_00425f81(S2 *);
void fn_00409825(void);

void fn_0045afa3(S1 *p1, int p2)
{
    int v3;
    S2 *v0;
    S3 *v1;
    S4 loc4;

    v0 = p1->f0;
    v1 = fn_00425f81(v0);
    loc4.f0 = v1;
    if (g_0048e0d4 == 0) {
        v3 = fn_00428eec(v1->fa, 0x1004);
        fn_0040984a(&loc4, v3, (int)v0 + 8);
    }
    v0->f8 = fn_0040291d(p2, loc4.f0->fa, loc4.f0, (int)fn_00409825, v0->f8);
}
