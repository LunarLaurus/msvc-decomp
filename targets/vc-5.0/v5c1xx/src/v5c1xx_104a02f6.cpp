// 0x104a02f6 OPEN flags=/O2 size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1_0 : 3; unsigned char f1_3 : 1; unsigned char f1_4 : 3; unsigned char f1_7 : 1; short unk2; S3 *f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { unsigned char f0_0 : 6; unsigned char f0_6 : 1; unsigned char f0_7 : 1; char unk1; short unk2; S4 *f4; };
struct S4 { unsigned short f0; };
S1 *fn_104079f0(int);
S2 *fn_10415a3f(S3 *, S1 *);
S3 *fn_1043d3d1(S1 *);
int fn_1048afa4(int, S1 *);
int fn_104a0391(void);
int fn_104a05a1(S3 *);

int fn_104a02f6(int p1)
{
    S1 *v0;
    S2 *v1;

    if (!(v0 = fn_104079f0(p1)) || v0->f1_3) {
        return 0;
    }
    if ((v0->f1_0 == 3) && !((v0->f0 != 0x65) || !v0->f4->f0_6 || !v0->f1_7)) {
        return fn_104a0391();
    }
    if (v0->f4 == 0) {
        if ((v1 = fn_10415a3f(v0->f4, v0)) != 0) {
            return fn_104a05a1(v1->f4);
        }
        fn_1048afa4(0xef, v0);
        return 0;
    }
    return fn_104a05a1(!v0->f4->f4 ? v0->f4 : v0->f4->f4->f0 != 2 ? v0->f4 : fn_1043d3d1(v0));
}
