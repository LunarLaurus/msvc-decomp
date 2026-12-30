// 0x10428a0d OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; int fn_10428a0d(int, S2 *); };
struct S2 { int f0; };
struct S3 { S3 *f0; int f4; unsigned int f8; unsigned int fc; int f10; };
extern int g_104c9148;
extern "C" __declspec(dllimport) int _stricmp(int, int);

int S1::fn_10428a0d(int p1, S2 *p2)
{
    S3 *v0;

    for (v0 = this->f0; v0 != 0; v0 = v0->f0) {
        if ((_stricmp(v0->f4, p1) == 0) && (v0->fc == p2->f0)) {
            p2->f0 = v0->f10;
            return v0->f8;
        }
    }
    return 0;
}
