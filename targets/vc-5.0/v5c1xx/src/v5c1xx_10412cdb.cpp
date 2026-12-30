// 0x10412cdb OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; };
struct S2 { short unk0; unsigned short f2; int unk4; int f8; };
struct S3 { short unk0; unsigned short f2; };
extern int g_104c06c0;
int fn_10401000(S3 *);
S3 *fn_104014d0(S1 *);
int fn_104918e0(int);

int fn_10412cdb(S1 *p1)
{
    S3 *v0;
    int v3;
    short v1;

    if (((v1 = p1->f4->f2) & 3) == 1) {
        fn_104918e0(0xd6);
    }
    g_104c06c0 = p1->f4->f8;
    (v0 = fn_104014d0(p1))->f2 = (v0->f2 & 0xfffc) | ((v3 = 3) & v1);
    return fn_10401000(v0);
}
