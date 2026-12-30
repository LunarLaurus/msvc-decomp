// 0x1041d319 OPEN flags=/O2 size=175
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { unsigned int f0; int f4; int f8; };
struct S3 { int fn_1041ee29(int); };
struct S4 { int f0; int unk4; int unk8; int unkc; int f10; int f14; };
extern S2 *g_104c06e8;
extern int g_104c06ec;
extern int g_104c6500;
unsigned int fn_104031ef(S4 *, int);
S2 *fn_10403214(S4 *, int, int);

void fn_1041d319(S4 *p1, int p2, int p3)
{
    S1 *v2;
    S2 *v1;
    int v0;
    S2 *v10;

    v10 = fn_10403214(p1, p2, v0 = fn_104031ef(p1, p2));
    if (v10 != 0) {
        goto L1041d382;
    }
    if (p1->f0) {
        v2 = (S1 *)(p1->f0 * 32 + (int)&g_104c6500);
        v2->f0 = (S2 *)(0xc + (int)(v1 = v2->f0));
        if ((unsigned int)(S2 *)((int)v1 + 0xc) <= v2->f4) {
L1041d360:
            for (v10 = v1; ; g_104c06ec -= 0xc) {
                v10->f0 = p2;
                v10->f8 = *(int *)(p1->f10 + v0 * 4);
                *(int *)(p1->f10 + v0 * 4) = (int)v10;
                p1->f14++;
L1041d382:
                v10->f4 = p3;
                return;
L1041d39b:
                v10 = g_104c06e8;
                g_104c06e8 = (S2 *)((int)g_104c06e8 + 0xc);
            }
        }
        v2->fn_1041d738();
        goto L1041d360;
    }
    if ((unsigned int)g_104c06ec < 12) {
        ((S3 *)&g_104c06e8)->fn_1041ee29(0xc);
    }
    goto L1041d39b;
}
