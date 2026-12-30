// 0x00409e6c OPEN flags=/O2 /Gr /Ow size=421
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; };
struct S3 { S2 *f0; };
int fn_00401863(int);
int fn_004024a9(int);

void fn_00409e6c(S1 *p1, int p2)
{
    S2 *v0;

    fn_004024a9(6);
    if (p1->f8->f0) {
        v0 = p1->f8->f0;
        goto L00409f52;
    }
    goto L0040a00c;
L00409f48:
    if (!v0->f0) {
        goto L0040a00b;
    }
    v0 = v0->f0;
L00409f52:
    if (!(p2 & 1)) {
        goto L00466ae0;
    }
    v0->f24 = fn_00401863(6);
    v0->f28 = fn_00401863(6);
    v0->f2c = fn_00401863(6);
    v0->f30 = fn_00401863(6);
    v0->f34 = fn_00401863(6);
    v0->f38 = fn_00401863(6);
    v0->f3c = fn_00401863(6);
    for (v0->f40 = fn_00401863(6); 1; v0->f40 = 0) {
        if ((S1 *)(p2 & 2)) {
            v0->f64 = fn_00401863(6);
            v0->f60 = fn_00401863(6);
            v0->f68 = fn_00401863(6);
            v0->f6c = fn_00401863(6);
            v0->f70 = fn_00401863(6);
            v0->f74 = fn_00401863(6);
            goto L00409fde;
        }
        v0->f64 = 0;
        v0->f60 = 0;
        v0->f68 = 0;
        v0->f6c = 0;
        v0->f70 = 0;
        v0->f74 = 0;
L00409fde:
        if (p2 & 4) {
            v0->f44 = fn_00401863(6);
            v0->f48 = fn_00401863(6);
            v0->f4c = fn_00401863(6);
            v0->f50 = fn_00401863(6);
            v0->f54 = fn_00401863(6);
            v0->f58 = fn_00401863(6);
            v0->f5c = fn_00401863(6);
            goto L00409f48;
        }
        v0->f44 = 0;
        v0->f48 = 0;
        v0->f4c = 0;
        v0->f50 = 0;
        v0->f54 = 0;
        v0->f58 = 0;
        v0->f5c = 0;
        goto L00409f48;
L0040a00b:
        p1 = (S1 *)(p2 & 2);
L0040a00c:
        return;
L00466ae0:
        v0->f24 = 0;
        v0->f28 = 0;
        v0->f2c = 0;
        v0->f30 = 0;
        v0->f34 = 0;
        v0->f38 = 0;
        v0->f3c = 0;
    }
}
