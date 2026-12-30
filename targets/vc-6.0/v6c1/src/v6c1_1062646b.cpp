// 0x1062646b OPEN flags=/O2 size=116
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; char unk1; short f2; int unk4; int f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned short f14; unsigned char f16_0 : 1; unsigned char f16_1 : 7; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
extern char g_10652249;
extern int g_1065dfcc;
S1 *fn_1061d05c(S1 *, short, short, int);

int fn_1062646b(S3 *p1, S2 *p2)
{
    char v1;
    S1 *v0;

    if (g_1065dfcc < 0) {
        if (((S1 *)((v1 = (v0 = p1->f14)->f0) & 0x80 ? v0 : 0))->f8 != 0) {
            return ((S1 *)(v1 & 0x80 ? v0 : 0))->f8 * (p2->f16_0 ? 2 : g_10652249) - p2->f14;
        }
        p2 = (S2 *)((unsigned int)p2->f14 / (p2->f16_0 ? 2 : g_10652249));
        p1->f14 = fn_1061d05c(v0, *(short *)(v1 & 0x80 ? v0 : 0), ((S1 *)(v1 & 0x80 ? v0 : 0))->f2, (int)&p2);
        return 0;
    }
    return 0;
}
