// 0x10610fe0 OPEN flags=/O2 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S1 *f28; };
struct S2 { S3 *f0; };
struct S3 { int unk0; unsigned int f4; };
extern S1 *g_1065d214;
int fn_10610d38(int, int, int, int, int);

int fn_10610fe0(int p1, int p2, int p3)
{
    S1 *v1;
    int v3;
    int v2;
    S3 *v0;

    v0 = (v1 = g_1065d214)->f8->f0;
    for (v2 = fn_10610d38(p1, v0->f4, 1, p2, p3); -1 == v2; v2 = fn_10610d38(p1, v3 = v1->f8->f0->f4, 1, p2, p3)) {
        if (!(v1 = v1->f28)) {
            return -1;
        }
    }
    return v2;
}
