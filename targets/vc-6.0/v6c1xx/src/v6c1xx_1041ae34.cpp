// 0x1041ae34 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[9]; S2 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { unsigned short f0; short unk2; int unk4; int f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char unk1c; unsigned char f1d; };
int fn_1041df51(int, int);
int fn_1042780e(int);
int fn_104ae750(S1 *, S4 *);
int fn_104ae7b6(S1 *, S4 *);

void fn_1041ae34(S1 *p1, char p2)
{
    S3 *v1;
    Short v2;
    S4 *v6;
    int v7;

    v2.i = 0;
    v1 = p1->f24->f10;
    while ((v1 != 0) && (v2.i < v1->f0) ? 1 : 0) {
        if (!(v6 = (S4 *)*((int *)v1->f8 + v2.i++))->f1d) {
            continue;
        }
        if (!p2) {
            v7 = fn_1042780e(0);
            goto L104ae72b;
        }
        v7 = fn_104ae750(p1, v6);
L104ae72b:
        fn_1041df51(fn_104ae7b6(p1, v6), v7);
    }
}
