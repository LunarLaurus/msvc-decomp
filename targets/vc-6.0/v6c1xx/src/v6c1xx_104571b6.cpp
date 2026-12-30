// 0x104571b6 OPEN flags=/O2 size=161
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; short unk2; int unk4; int f8; };
struct S2 { unsigned short f0; short unk2; int unk4; int f8; };
struct S3 { unsigned short f0; short unk2; int unk4; int f8; };
extern int g_104d2448;
extern S3 *g_104de3a4;
extern S1 *g_104de3a8;
extern S2 *g_104de3ac;
int fn_10446e16(void);
int fn_1044dce5(int, int, int);
int fn_1045508a(int);

void fn_104571b6(void)
{
    S1 *v0;
    Short v1;
    S2 *v3;
    Short v4;
    S3 *v6;
    Short v7;

    fn_1045508a((int)&g_104d2448);
    v0 = g_104de3a8;
    v1.i = 0;
    while (v0 && (v1.i < v0->f0) ? 1 : 0) {
        fn_1044dce5(4, 0, ((int *)v0->f8)[v1.i++]);
    }
    fn_1044dce5(7, 0, fn_10446e16());
    v3 = g_104de3ac;
    v4.i = 0;
    while (v3 && (v4.i < v3->f0) ? 1 : 0) {
        fn_1044dce5(7, 0, ((int *)v3->f8)[v4.i++]);
    }
    v6 = g_104de3a4;
    v7.i = 0;
    while (v6 && (v7.i < v6->f0) ? 1 : 0) {
        fn_1044dce5(5, 0, ((int *)v6->f8)[v7.i++]);
    }
}
