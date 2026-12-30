// 0x104994b4 OPEN flags=/O2 size=181
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; unsigned char f1_0 : 3; unsigned char f1_3 : 1; unsigned char f1_4 : 3; unsigned char f1_7 : 1; short unk2; S2 *f4; };
struct S2 { unsigned char f0; char unk1; short unk2; S2 *f4; };
struct S3 { int unk0; S2 *f4; };
S1 *fn_1040e554(int);
S2 *fn_10426edc(S1 *);
S3 *fn_1042d481(int, S1 *);
int fn_104724e9(int, S1 *);
int fn_10499569(void);
int fn_10499760(S2 *);

int fn_104994b4(int p1)
{
    S1 *v0;
    S2 *v5;
    S2 *v6;
    short v7;
    S3 *v9;

    if (!(!(v0 = fn_1040e554(p1)) || v0->f1_3)) {
        if (!((v0->f1_0 != 3) || (v0->f0 != 0x65))) {
            v5 = v0->f4;
            while ((bool)(1 & (*(unsigned short *)&v5->f0 >> 7))) {
                v5 = v5->f4;
            }
            if ((v5->f0 & 0x10) && v0->f1_7) {
                return fn_10499569();
            }
        }
        v7 = *(short *)(v6 = v0->f4);
        if (v7 != 0x80c) {
            if (v7 != 0x80e) {
                if (((char)v7 & -0x71) == -0x7d) {
                    v6 = fn_10426edc(v0);
                }
                return fn_10499760(v6);
            }
        }
        if ((v9 = fn_1042d481(0, v0)) != 0) {
            return fn_10499760(v9->f4);
        }
        fn_104724e9(0xe9, v0);
    }
    return 0;
}
