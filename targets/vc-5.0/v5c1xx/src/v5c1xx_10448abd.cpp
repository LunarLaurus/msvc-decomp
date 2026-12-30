// 0x10448abd OPEN flags=/O2 size=136
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned short f14; unsigned char f16_0 : 1; unsigned char f16_1 : 7; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { int unk0; S4 *f4; };
struct S4 { unsigned short f0; unsigned short f2; int unk4; int f8; };
extern int g_104cd5f0;
extern char g_104cf001;
S3 *fn_1042d6b2(S3 *, short, short, int);

int fn_10448abd(S2 *p1, S1 *p2)
{
    S4 *v1;
    int v2;

    if (g_104cd5f0 < 0) {
        if ((v2 = (v1 = p1->f10->f4)->f8) != 0) {
            return v2 * (p2->f16_0 ? 2 : g_104cf001) - p2->f14;
        }
        p2 = (S1 *)((unsigned int)p2->f14 / (p2->f16_0 ? 2 : g_104cf001));
        p1->f10 = fn_1042d6b2(p1->f10, v1->f0, v1->f2, (int)&p2);
    }
    return 0;
}
