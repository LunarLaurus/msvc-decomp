// 0x10433e67 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; S2 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; short f28; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; int f8; };
int fn_10433e9c(int);
int fn_10491a95(int, S1 *);

char fn_10433e67(S1 *a)
{
    int v0;
    char v1;
    char v2;

    v0 = fn_10433e9c(a->f10->f4->f8);
    if (v0 > 0xffff) {
        fn_10491a95(0x1fc, a);
    }
    v1 = a->f5;
    a->f28 = (short)v0;
    v2 = v1 | 0x40;
    a->f5 = v2;
    return v2;
}
