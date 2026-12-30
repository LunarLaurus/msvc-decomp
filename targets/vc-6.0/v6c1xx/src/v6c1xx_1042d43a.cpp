// 0x1042d43a OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; char unk1; short unk2; int f4; };
struct S2 { unsigned short f0; short unk2; S2 *f4; S3 *f8; int fn_1040d1cd(void); };
struct S3 { int unk0[9]; S4 *f24; };
struct S4 { int unk0[15]; short unk3c; char unk3e; unsigned char f3f_0 : 7; unsigned char f3f_7 : 1; };
extern int g_104d1518;
extern unsigned char g_104de338;
S1 *fn_1042780e(int);
int fn_10488c94(int);
int fn_10488c94(int, S3 *);

S1 *fn_1042d43a(S2 *p1)
{
    unsigned short v0;
    int v2;
    S1 *v4;

    if ((bool)(((v0 = p1->f0) >> 7) & 1) && (-0x80 == ((char)v0 & -0x71))) {
        p1 = p1->f4;
    }
    if (v2 = p1->fn_1040d1cd()) {
L1042d45e:
        (v4 = fn_1042780e(v2))->f4 = g_104d1518;
        v4->f0 = 0x65;
        return v4;
    }
    if (g_104de338) {
        return 0;
    }
    if (!(bool)((p1->f0 >> 9) & 1)) {
        fn_10488c94(0x46);
    } else if (!p1->f8->f24->f3f_7) {
        fn_10488c94(0x1b, p1->f8);
    }
    goto L1042d45e;
}
