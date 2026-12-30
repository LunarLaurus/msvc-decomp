// 0x10625fd2 OPEN flags=/O2 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned short f14; unsigned char f16; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { int unk0; S4 *f4; };
struct S4 { short f0; unsigned short f2; int unk4; int f8; };
extern int g_1065f3ec;
extern char g_10664971;
S3 *fn_1060f75f(S3 *, short, short, int);

int fn_10625fd2(S2 *p1, S1 *p2)
{
    S4 *v1;

    if (g_1065f3ec < 0) {
        if ((v1 = p1->f10->f4)->f8 != 0) {
            return v1->f8 * (p2->f16 & 1 ? 2 : g_10664971) - p2->f14;
        }
        p2 = (S1 *)((unsigned int)p2->f14 / (p2->f16 & 1 ? 2 : g_10664971));
        p1->f10 = fn_1060f75f(p1->f10, v1->f0, v1->f2, (int)&p2);
    }
    return 0;
}
