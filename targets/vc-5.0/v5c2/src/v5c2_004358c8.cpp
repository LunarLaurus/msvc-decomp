// 0x004358c8 OPEN flags=/O2 /Gr /Ow size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; unsigned char f4; };
struct S2 { S2 *f0; int f4; };
struct S3 { int unk0; int unk4; int f8; };
extern S2 *g_0048e2d8;

void fn_004358c8(void)
{
    S2 *v1;
    int v2;
    S1 *v3;

    if (v1 = g_0048e2d8) {
        goto L004358f8;
L004358db:
        if ((unsigned int)(v3 = (S1 *)(0x50 + (int)v3)) < v2) {
            do {
                if ((v3->f4 == 0x10) || !v3->f0) {
                    goto L004358db;
                }
                v3->f0->f8 = 0;
                goto L004358db;
L004358f2:
                if (!(v1 = v1->f0)) {
                    goto L00435904;
                }
L004358f8:
                v3 = (S1 *)((int)v1 + 0xc);
                v2 = v1->f4;
            } while ((int)v3 < (unsigned int)v2);
            goto L004358f2;
        }
        goto L004358f2;
L00435904:
        ;
    }
}
