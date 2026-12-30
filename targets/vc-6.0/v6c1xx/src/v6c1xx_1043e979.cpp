// 0x1043e979 OPEN flags=/O2 size=164
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; int f8; char fc; char unkd; short unke; int f10; };
struct S2 { int fn_10406c22(void); };
struct S3 { char unk0; char f1; };
extern int g_104bcbcc;
extern int g_104d1bc4;
extern char g_104dce80[];
extern int g_104dcebc[];
extern int g_104dd820;
extern S1 *g_104e4550;
extern int g_104e4554;
S3 *fn_1042780e(S3 *);
int fn_1041aee1(S3 *, int);

S1 *fn_1043e979(S3 *a)
{
    S1 *v2;
    S3 *v0;
    S1 *v3;
    if (!(a)) {
        v0 = fn_1042780e(a);
        a = v0;
        v0->f1 |= 8;
    }
    v2 = g_104e4550;
    g_104e4550 = (S1 *)((char *)g_104e4550 + 0x14);
    if (((int)v2 + 0x14) > (unsigned int)g_104e4554) {
        ((S2 *)&g_104e4550)->fn_10406c22();
    }
    if (v2) {
        v2->f4 = 0;
        v2->f8 = 0;
        v2->fc = ((v2->fc & (-4)) ^ 1) | 4;
        v2->f0 = (int)&g_104bcbcc;
        v2->f10 = fn_1041aee1(a, 0);
        v3 = v2;
    } else {
        v3 = 0;
    }
    g_104d1bc4 &= -4;
    g_104dcebc[g_104dd820] = 0;
    g_104dce80[g_104dd820] = (g_104dce80[g_104dd820] & (-4)) | 0x2c;
    if ((a->f1 & 8)) {
        v3->fc = v3->fc | 8;
    }
    return v3;
}
