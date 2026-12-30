// 0x1043a5fa OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[11]; int f2c; };
struct S2 { unsigned short f0; short unk2; int unk4; int f8; };
struct S3 { unsigned char f0; };
S3 *fn_104107e9(int, int);
S2 *fn_1043a648(int);

int fn_1043a5fa(int p1, S1 *p2)
{
    S2 *v0;
    Short v2;
    S3 *v3;

    if (p2->f2c) {
        v0 = fn_1043a648(p2->f2c);
        for (v2.i = 0; 1; p1 = (int)v3 + 1) {
            if (!v0) {
                return p1;
            }
            if (v2.i >= v0->f0) {
                return p1;
            }
            (v3 = fn_104107e9(p1, ((int *)v0->f8)[v2.i++]))->f0 = 0x40;
        }
    }
    return p1;
}
