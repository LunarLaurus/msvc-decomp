// 0x10407375 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S2 { S1 *f0; int unk4; S2 *f8; };
struct S3 { S2 *f0; };
int fn_104073a5(S1 *, int, int, int);

int fn_10407375(S1 *p1, int p2, int p3, int p4)
{
    int v1;
    S2 *v0;
    int v2;

    if (p1->f0 == 0x19) {
        v0 = p1->f10->f0;
        v1 = 0;
        do {
            if (v2 = fn_104073a5(v0->f0, p2, p3, p4)) {
                if (v1) {
                    if (v1 != v2) {
                        return 0;
                    }
                    goto L10453b94;
                }
                v1 = v2;
            }
L10453b94:
            v0 = v0->f8;
        } while (v0 != 0);
        return v1;
    }
    return fn_104073a5(p1, p2, p3, p4);
}
