// 0x00458fdc OPEN flags=/O2 /Gr /Ow /Zp1 size=159
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[16]; short unk40; unsigned char f42; char unk43; char f44; };
struct S2 { S3 *f0; };
struct S3 { int unk0[26]; short unk68; unsigned int f6a; };
extern S2 *g_0048fb48;
extern S1 *g_004973f8;
extern int g_00497c84;
extern int g_00497d90;
extern S1 *g_00497f04;
extern int g_00499dc8;
extern int g_00499de0;
extern int g_00499de4;
extern int g_00499dec;
extern int g_00499df4;
int fn_0040d5d8(void);
S1 *fn_0041f3f7(int, int, int);
int fn_00453e92(S1 *);
int fn_0045930e(int, int, int);

S1 *fn_00458fdc(void)
{
    S1 *v0;
    S1 *v1;
    int v2 = (g_0048fb48->f0->f6a >> 7) & 4;

    g_00499de0 = v2;
    g_00499dc8 = fn_0045930e(v2 + 0xc, 1, (int)&g_00499df4);
    if (!g_004973f8) {
        g_004973f8 = v0 = fn_0041f3f7((int)&g_00497c84, (int)&g_00499dec, fn_0040d5d8());
        fn_00453e92(v0);
        g_004973f8->f42 = 0;
        g_004973f8->f44 = 0x11;
    }
    if (!g_00497f04) {
        g_00497f04 = v1 = fn_0041f3f7((int)&g_00497d90, (int)&g_00499de4, fn_0040d5d8());
        fn_00453e92(v1);
        g_00497f04->f42 = 0;
        g_00497f04->f44 = 0x12;
    }
    return g_00497f04;
}
