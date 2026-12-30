// 0x0045c2ae OPEN flags=/O2 /Gr /Ow size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[15]; S2 *f3c; };
struct S2 { S2 *f0; S3 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned int f18; int f1c; };
int fn_00401f05(int, int);

int fn_0045c2ae(int p1, S1 *p2)
{
    S2 *v0;
    S3 *v2;

    for (v0 = p2->f3c; v0 != 0; v0 = v0->f0) {
        if (!fn_00401f05(p1, (v2 = v0->f4)->f1c)) {
            return v2->f18;
        }
    }
    return 0;
}
