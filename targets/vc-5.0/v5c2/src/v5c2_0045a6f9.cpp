// 0x0045a6f9 OPEN flags=/O2 /Gr /Ow size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; int f18; };
struct S3 { int unk0[10]; S2 *f28; S3 *f2c; };
extern S3 *g_004969fc;
int fn_00401139(S2 *);

void fn_0045a6f9(S2 *p1)
{
    S1 *v0;
    S3 *v1;
    S3 *v4;

    v1 = p1->f14;
    if (!(v4 = g_004969fc)) {
        g_004969fc = v1;
        v1->f2c = 0;
        v1->f28 = p1;
        return;
    }
    if (v4->f2c != 0) {
        v0 = (S1 *)((int)v4 + 0x2c);
    } else {
L0045a717:
        if (v4 != v1) {
            v4->f2c = v1;
            v1->f2c = 0;
            v1->f28 = p1;
            return;
        }
L0045a71b:
        if (!p1->f18 && v4->f28->f18) {
            fn_00401139(v4->f28);
            v4->f28 = p1;
            return;
        }
        fn_00401139(p1);
        return;
    }
    for (; 1; v0 = (S1 *)((int)v4 + 0x2c)) {
        if (v4 == v1) {
            goto L0045a71b;
        }
        if ((v4 = v0->f0)->f2c == 0) {
            break;
        }
    }
    goto L0045a717;
}
