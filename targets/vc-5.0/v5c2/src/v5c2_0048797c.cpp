// 0x0048797c MATCH flags=/O2 /Gr /Ow size=35
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; unsigned int f10_0 : 10; unsigned int f10_10 : 1; unsigned int f10_11 : 21; };
extern S2 *g_00499ba4;

void fn_0048797c(S1 *p1)
{
    S2 *v0;

    if (!p1) {
        v0 = g_00499ba4;
        goto L10788a3e;
    }
    v0 = p1->f0;
L10788a3e:
    if (v0) {
        while (1) {
            if (!v0->f8->f10_10) {
                return;
            }
            v0 = v0->f0;
            if (v0 == 0) {
                break;
            }
        }
    }
}
