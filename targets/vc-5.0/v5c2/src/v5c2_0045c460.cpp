// 0x0045c460 OPEN flags=/O2 /Gr /Ow size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; char f8; };
struct S4 { int f0; };
int fn_0040249c(S1 *, S4 *);
char fn_00417e70(int);
int fn_0043a323(S3 *);

int fn_0045c460(S1 *p1, int p2)
{
    S4 loc4;
    char v7;
    int v5;
    int v0;

    if (p1->fa_0 != p2) {
        v0 = p1->fa_0 - p2;
        if (p1->f18->f0->f8 != 7) {
            return 0;
        }
        if ((v5 = fn_0043a323(p1->f18->f0)) < (v0 * 8)) {
            return 0;
        }
        if ((v7 = fn_00417e70(fn_0040249c(p1, &loc4))) != 1) {
            return (v7 == 2) || (v5 >= (v0 * 8 + 1));
        }
    }
    return 1;
}
