// 0x10426e74 OPEN flags=/O2 /Zp1 size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_1040d1cd(void); };
struct S2 { unsigned short f0; int f2; int f6; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; char fc; };
extern unsigned char g_104d1d5e;
extern S3 *g_104d2184;
extern S2 *g_104dc518;
int fn_1042d8f5(int);
int fn_1042d9b7(int, int, int);

int fn_10426e74(S1 *p1, int p2)
{
    int v3;
    int v2;
    S2 *v0;

    (v0 = g_104dc518)->f0 = 0x1003;
    v0->f2 = p2;
    v0->f6 = 0x11;
    if (g_104d1d5e != 0) {
        g_104d2184->f0->fc = 0;
    }
    v3 = fn_1042d9b7((int)v0 + 0xa, v2 = p1->fn_1040d1cd(), 0);
    if (g_104d1d5e != 0) {
        g_104d2184->f0->fc = 1;
    }
    ((char *)(v3 & 0xffff))[(int)v0 + 10] = 0;
    return fn_1042d8f5(v3 + 0xb);
}
