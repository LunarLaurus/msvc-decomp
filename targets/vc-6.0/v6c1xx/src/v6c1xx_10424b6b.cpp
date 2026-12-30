// 0x10424b6b OPEN flags=/O2 size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; int f8; unsigned char fc; char unkd; short unke; unsigned int f10; };
struct S2 { int fn_10406c22(void); };
struct S3 { int unk0; S4 *f4; S1 *fn_10424b6b(int, int, int, int, int, int, int, int, int); };
struct S4 { int unk0[14]; int f38; int fn_104014c5(void); int fn_10403bf7(int); };
extern int g_104c4c3c;
extern int g_104d1bc4;
extern unsigned char g_104dce80[];
extern int g_104dcebc[];
extern int g_104dd820;
extern int g_104dd94c;
extern S1 *g_104e4550;
extern int g_104e4554;

S1 *S3::fn_10424b6b(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    S1 *v0;
    S1 *v1;

    this->f4->fn_10403bf7((int)&p1);
    this->f4->fn_104014c5();
    v0 = g_104e4550;
    g_104e4550 = (S1 *)((int)g_104e4550 + 0x14);
    if ((unsigned int)(S1 *)((int)v0 + 0x14) > g_104e4554) {
        ((S2 *)&g_104e4550)->fn_10406c22();
    }
    if (!v0) {
        goto L104b70c8;
    }
    v0->f10 = this->f4->f38;
    v0->f4 = 0;
    v0->f8 = 0;
    v0->fc = (v0->fc & 0xfc) | 4;
    v0->f0 = (int)&g_104c4c3c;
    for (v1 = v0; 1; v1 = 0) {
        g_104dd94c--;
        g_104d1bc4 &= -4;
        g_104dcebc[g_104dd820] = 0;
        g_104dce80[g_104dd820] = (g_104dce80[g_104dd820] & 0xfc) | 0x2c;
        return v1;
L104b70c8:
        ;
    }
}
