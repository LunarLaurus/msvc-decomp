// 0x104b5d8f OPEN flags=/O2 size=332
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; unsigned char f3; };
struct S3 { int unk0; S3 *f4; int f8; int unkc; int f10; };
extern int g_104d1bc4;
extern int g_104d1bc8;
extern int g_104d1bcc;
extern int g_104d20cc;
extern int g_104d20d0;
extern int g_104d2478;
extern int g_104d247c;
extern int g_104d4708;
extern S3 *g_104d470c;
int fn_1044f584(void);
unsigned char fn_1044fca5(S2 *, int, int, int);
int fn_10488c94(int, S2 *);

int fn_104b5d8f(S1 *p1, S2 *p2)
{
    S3 *v1;
    int v3;
    int v4;
    char v5;

    if (p2) {
        p2->f3 |= 1;
        if (!p2->f2_2) {
            p2->f2_2 = 1;
            goto L104b5dc2;
        }
        fn_10488c94(0x56, p2);
        p2->f3 |= 4;
L104b5dc2:
        fn_1044fca5(p2, p1->f0, g_104d20cc, g_104d20d0);
    }
    g_104d20d0 = 0;
    g_104d1bcc &= -0x200001;
    g_104d20cc = 0;
    if (g_104d1bc8 & -0x80000000) {
        if (v1 = g_104d470c) {
            g_104d470c = v1->f4;
            g_104d4708 = v1->f8;
            if (v1->f10) {
                ((int (*)(void))v1->f10)();
            }
        }
        g_104d1bc8 &= 0x7fffffff;
    }
    g_104d1bcc &= -0x21;
    g_104d1bc8 &= -0x2000001;
    fn_1044f584();
    if (!((v3 = g_104d1bc8) & 0x32000000)) {
        v4 = g_104d1bc4;
        v5 = *(char *)&g_104d1bcc;
        if (v3 & 0x40000000) {
            if (v5 & 8) {
                goto L104b5e86;
            }
            if (!(v4 & 0x200)) {
                g_104d247c = 0;
                g_104d2478 = 0;
                return v3;
            }
        }
L104b5e86:
        if (!(v5 & 0x10)) {
            if ((v3 & 0x4000000) && !(v4 & 0x8000)) {
                g_104d247c = 0;
                g_104d2478 = 0;
                return v3;
            }
            g_104d247c = 5;
            g_104d2478 = 5;
            if (v5 & 1) {
                g_104d247c = 4;
                g_104d2478 = 4;
            }
            return 5;
        }
    }
    g_104d247c = 0;
    g_104d2478 = 0;
    return v3;
}
