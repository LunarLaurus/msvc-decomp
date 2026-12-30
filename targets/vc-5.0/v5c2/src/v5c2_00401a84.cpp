// 0x00401a84 OPEN flags=/O2 /Gr /Ow size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; unsigned int f8; };
struct S2 { S5 *f0; };
struct S3 { S4 *f0; };
struct S4 { unsigned int f0; S4 *f4; int f8; };
struct S5 { unsigned int f0; S5 *f4; };
int fn_00401bca(S2 *, S1 *);

void fn_00401a84(S2 *p1, S3 *p2)
{
    S4 *v1;
    S5 *v3;
    int v4;
    S1 *v7;
    int v9;

    if (p1->f0) {
        if (!(v1 = p2->f0)) {
            return;
            do {
                return;
L00401aaf:
                if (v7) {
                    v9 = v7->f8;
                    v7->f8 &= ~v1->f8;
                    if (!(~v1->f8 & v9)) {
                        fn_00401bca(p1, v7);
                        goto L00401ac2;
                    }
                }
L00401ac2:
                ;
            } while (!(v1 = v1->f4));
        }
        v3 = p1->f0;
        for (v4 = v1->f0 & -0x20; v3 != 0; v3 = v3->f4) {
            if (v3->f0 >= v4) {
                v7 = (S1 *)(((v3->f0 != v4) - 1) & (int)v3);
                goto L00401aaf;
            }
        }
        v7 = 0;
        goto L00401aaf;
    }
}
