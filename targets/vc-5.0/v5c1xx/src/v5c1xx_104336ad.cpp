// 0x104336ad OPEN flags=/O2 size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; unsigned int f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; S3 *f4; };
extern int g_104c1870;
extern int g_104c1874;
extern int g_104c1878;
extern unsigned char g_104c18a8[];
extern unsigned char g_104c18a9;
extern int g_104c18aa;
extern int g_104c30a8;
int fn_1041e92d(int, int, int);
int fn_1042088a(int, int, int, S1 *);
int fn_10433728(int, S3 *);

int fn_104336ad(S1 *p1, S2 *p2)
{
    int v1;
    int v0;
    S3 *v3;
    int v4;

    g_104c30a8 = 0;
    g_104c1878 = v1 = (int)&g_104c18a8;
    g_104c1874 = 0;
    g_104c1870 = 0;
    g_104c18a8[0] = 0x3f;
    g_104c18a9 = 0x24;
    v0 = fn_1041e92d((int)&g_104c18aa, p1->f8, 0);
    v3 = p2->f0;
    do {
        v0 = fn_10433728(v0, v3);
        v3 = v3->f4;
    } while (v3 != 0);
    if ((v4 = v0 - v1) >= 2048) {
        fn_1042088a(1, 0x1f7, 0x53, p1);
        v4 = 0x7ff;
    }
    g_104c18a8[v4] = 0;
    return v1;
}
