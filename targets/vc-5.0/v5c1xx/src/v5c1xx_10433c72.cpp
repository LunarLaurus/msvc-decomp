// 0x10433c72 OPEN flags=/O2 size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S2 { char f0; };
struct S3 { int unk0; int f4; };
S2 *fn_10433a51(int, int);
int fn_1042093e(S2 *, S3 *, int);
int fn_10433b21(int, S3 *);
int fn_10433c69(int, S3 *);

int fn_10433c72(int a, S1 *b)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = fn_10433a51(a, b->f10->f4);
    if (!(b->f1 & 0x30)) {
        v1 = fn_1042093e(v0, b->f10, 0);
        v2 = v1;
    } else {
        v0->f0 = 0x40;
        v2 = (int)v0 + 1;
    }
    v3 = fn_10433b21(v2, b->f10);
    v4 = fn_10433c69(v3, b->f10);
    return v4;
}
