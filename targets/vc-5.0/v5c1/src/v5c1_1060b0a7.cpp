// 0x1060b0a7 OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; int fn_1060b0a7(int, S2 *); };
struct S2 { int f0; };
struct S3 { S3 *f0; int f4; int f8; int fc; int f10; };
extern int g_1065d11c;
extern "C" __declspec(dllimport) int _stricmp(int, int);

int S1::fn_1060b0a7(int p1, S2 *p2)
{
    S3 *v0;

    if (this->f0 != 0) {
        v0 = this->f0;
        goto L1062c673;
    }
    return 0;
L1062c673:
    if (_stricmp(v0->f4, p1) != 0) {
        goto L1062c68b;
    }
    if (v0->fc != p2->f0) {
L1062c68b:
        if (v0->f0 != 0) {
            v0 = v0->f0;
            goto L1062c673;
        }
        return 0;
    }
    p2->f0 = v0->f10;
    return v0->f8;
}
