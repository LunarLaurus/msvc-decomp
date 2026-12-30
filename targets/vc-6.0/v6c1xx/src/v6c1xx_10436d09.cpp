// 0x10436d09 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[9]; S2 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { unsigned short f0; short unk2; int unk4; int f8; };
char fn_1045232e(int, S1 *);
int fn_104523a0(int, S1 *);

void fn_10436d09(S1 *p1)
{
    int v6;
    Short v2;
    S3 *v1 = p1->f24->f10;

    v2.i = 0;
    while (v1 && (v2.i < v1->f0) ? 1 : 0) {
        v6 = ((int *)v1->f8)[v2.i];
        v2.i++;
        if (fn_1045232e(v6, p1) == 0) {
            fn_104523a0(v6, p1);
        }
    }
}
