// 0x00447b06 OPEN flags=/O2 /Gr /Ow size=131
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int unk0[13]; int f34; int unk38[19]; short f84; };
struct S3 { int unk0; S3 *f4; S2 *f8; };
int fn_0040181e(int, int);
int fn_0040189f(int, int);

int fn_00447b06(int p1, S1 *p2, S2 *p3, int p4)
{
    S3 *v0;
    S2 *v2;
    int v3;

    for (v0 = p2->f8; v0 != 0; v0 = v0->f4) {
        if ((v2 = v0->f8) != p3) {
            if (fn_0040181e(p4, v3 = v2->f84) != 0) {
                goto L00447b6b;
            }
            if (fn_0040181e(v2->f34, p1) != 0) {
                return 0;
            }
            fn_0040189f(p4, v3);
            if (!fn_00447b06(p1, (S1 *)v2, p3, p4)) {
                return 0;
            }
        }
L00447b6b:
        ;
    }
    return 1;
}
