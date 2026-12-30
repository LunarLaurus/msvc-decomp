// 0x104add5b MATCH flags=/O2 size=87
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; S3 *f8; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; short f14; unsigned char f16_0 : 1; unsigned char f16_1 : 7; };
extern int g_104cc5b4;
int fn_10418959(int, int);

int fn_104add5b(S1 *p1, int p2)
{
    S2 *v0 = p1->f0;

    while (v0 != 0) {
        if (v0->f8->f0 == 0xf) {
            if (!v0->f8->f16_0) {
                goto L104add9a;
            }
            if (fn_10418959(p2, ((int *)g_104cc5b4)[v0->f8->f14 + 1]) == 1) {
                return 1;
            }
        }
L104add9a:
        v0 = v0->f0;
    }
    return 0;
}
