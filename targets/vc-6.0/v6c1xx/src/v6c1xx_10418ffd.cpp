// 0x10418ffd OPEN flags=/O2 size=100
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; unsigned int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { S2 *f0; };
extern unsigned char g_104bc578[];
extern char g_104d1bc8;
int fn_1040e7e1(int, int, int, int, int);
int fn_1041390e(S2 *);
char fn_104181f8(S2 *);
int fn_10419061(int, S1 *, S2 *, int, int);
int fn_10488c94(int, int, int, int);

void fn_10418ffd(int p1, S1 *p2, S2 *p3, int p4, int p5)
{
    S2 *v1;

    v1 = p3;
    p3 = p3->f14->f0;
    if (g_104bc578[p1 & 0xff] == 0x64) {
        if (fn_104181f8(v1) == 0) {
            if ((-0x38 == (char)p1) || !(g_104d1bc8 & 1)) {
                fn_10488c94(0xf3, p1 & 0xff, p2->f4, p5);
            } else {
                fn_1040e7e1(3, 0xf3, p1 & 0xff, p2->f4, p5);
            }
        }
        goto L10419036;
    }
    fn_1041390e(v1);
L10419036:
    fn_10419061(p1, p2, p3, p4, p5);
}
