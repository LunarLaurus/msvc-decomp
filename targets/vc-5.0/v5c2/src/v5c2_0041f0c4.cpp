// 0x0041f0c4 OPEN flags=/O2 /Gr /Ow /Zp1 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int unk4; S2 *f8; };
struct S2 { int unk0; S3 *f4; int f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; short unk10; char f12; };
extern int g_00490b78;
extern int g_00497d5c;
extern int g_00497d88;
int fn_004853c2(int, int, int);
int fn_0041ebe3(S1 *);
int fn_004854bf(S1 *);

int fn_0041f0c4(S2 *a)
{
    S1 *v0;
    int v1;
    S1 *v2;

    if (g_00490b78) {
        if (!g_00497d5c) {
            fn_004853c2(2, 0, ((unsigned char)a->f4->f12) & 0x10);
        }
    }
    v0 = ((S1 * (*)(int))g_00497d88)(0xc);
    v0->f0 = 2;
    v0->f8 = a;
    if (!g_00490b78) {
        v1 = fn_0041ebe3(v0);
    } else {
        v1 = fn_004854bf(v0);
    }
    a->f8 = v1;
    v2 = ((S1 * (*)(int))g_00497d88)(0xc);
    v2->f0 = 5;
    if (!g_00490b78) {
        return fn_0041ebe3(v2);
    }
    return fn_004854bf(v2);
}
