// 0x10450103 MATCH flags=/O2 size=121
struct S1;
struct S2;
struct S3;
struct S1 { char f0; char unk1; short unk2; int f4; int f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_104d13e0;
extern S2 *g_104d2184;
extern S1 *g_104d46a8;
int fn_104011f5(void);
int fn_1045017c(int);

int fn_10450103(int a)
{
    S1 *v0;
    int v1;
    S2 *v2;
    int v3;
    S2 *v4;
    S1 *v5;
    int v6;
    int v7;

    v0 = g_104d46a8;
    if (!v0->f4) {
        v0->f8 = g_104d13e0;
        v1 = fn_104011f5();
        g_104d13e0 = v1;
        v0->f0 = 0;
    }
    v0->f4++;
    v2 = g_104d2184;
    if (v2) {
        v2->f0->f10 = 1;
    }
    v3 = fn_1045017c(a);
    v4 = g_104d2184;
    if (v4) {
        v4->f0->f10 = 0;
    }
    v5 = g_104d46a8;
    v6 = v5->f4;
    v7 = v6 - 1;
    v5->f4 = v7;
    if (!v7) {
        g_104d13e0 = v5->f8;
        v5->f0 = 1;
    }
    return v3;
}
