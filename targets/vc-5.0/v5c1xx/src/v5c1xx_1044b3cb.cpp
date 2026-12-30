// 0x1044b3cb OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S3 *f10; void fn_1044b3cb(S2 *); };
struct S2 { int unk0; int unk4; short unk8; short fa; };
struct S3 { unsigned short f0; };
extern int g_104cd164;
extern int g_104cd88c;
extern char g_104cf000[];
int fn_1044b150(S2 *, int);
int fn_104a198a(S2 *, int);

void S1::fn_1044b3cb(S2 *p1)
{
    int v1;
    S3 *v0;
    int v7;
    int v3;
    unsigned short v5;
    int v6;
    int v2;

    if (g_104cd164 != 0) {
        goto L1047d77a;
    }
    for (; ; fn_104a198a(p1, v3)) {
        if (!((v5 = this->f10->f0) & 0x340)) {
            goto L1047d7b4;
        }
L1044b3f2:
        v7 = g_104cf000[v5 & 0xf];
L1044b3fc:
        p1->fa = v7;
        fn_1044b150(p1, v1 = g_104cd88c);
        return;
L1047d77a:
        if ((v0 = this->f10)->f0 & 0x340) {
L1047d788:
            v3 = g_104cf000[v0->f0 & 0xf];
        } else {
            if (!((v2 = v0->f0) & 0x2fd0)) {
                goto L1047d788;
            }
            v3 = v2 & 0xf;
        }
    }
L1047d7b4:
    if ((v6 = v5) & 0x2fd0) {
        v7 = v6 & 0xf;
        goto L1044b3fc;
    }
    goto L1044b3f2;
}
