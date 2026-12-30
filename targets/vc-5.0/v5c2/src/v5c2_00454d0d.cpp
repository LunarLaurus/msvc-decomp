// 0x00454d0d OPEN flags=/O2 /Gr /Ow size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; unsigned int f4; };
struct S2 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; S1 *f14; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_00401471(short, __int64);
S1 *fn_00401537(int, short, S2 *, int, int, int);
int fn_004413bb(S3 *, S1 *);
void fn_00401462(void);

S1 *fn_00454d0d(S2 *p1, int p2, int p3, int p4)
{
    S1 *v1;
    short v0;

    v1 = fn_00401537(1, v0 = p1->fa, p1, fn_00401471(v0, p3), (int)fn_00401462, p2);
    if (!p4) {
        return v1;
    }
    if (p1->f14->f8->fc != 0) {
        fn_004413bb(p1->f14, v1);
        goto L00454d58;
    }
    p1->f14->f14 = v1;
L00454d58:
    if (p3 == 0) {
        v1->f4 = 0x109;
    }
    return v1;
}
