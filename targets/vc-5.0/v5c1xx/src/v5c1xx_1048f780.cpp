// 0x1048f780 MATCH flags=/O2 size=194
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; char unk1; short unk2; short unk4; short f6; S3 *f8; int unkc; S2 *f10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; short unk4; unsigned char f6; char unk7; int unk8[13]; short unk3c; unsigned char f3e; };
struct S3 { int unk0; int f4; };
extern int g_104cc5b4;
extern int g_104d9f90;
extern int g_104db08c;
extern int g_104db0a4;
int fn_1048eef7(int, int);
int fn_1049016c(unsigned int, S1 *);

void fn_1048f780(int p1, S1 *p2)
{
    Short v0;

    if (p2) {
        if (p2->f0 == 0x16) {
            fn_1048eef7(p1, (int)&g_104db0a4);
            return;
        }
        v0.i = p2->f6;
        if (v0.i) {
            fn_1048f780(p1, (S1 *)((int *)g_104cc5b4)[v0.i + 1]);
            fn_1048eef7(p1, (int)&g_104d9f90);
        }
        if (p2->f0 == 4) {
            if (p2->f20->f3e & 1) {
                fn_1049016c(p1, p2);
                return;
L1048f7f6:
                if ((p2->f0 == 7) || (p2->f0 == 8) || (p2->f0 == 6)) {
                    fn_1048eef7(p1, p2->f8->f4);
                    return;
                }
                if (p2->f10->f6 & 1) {
                    fn_1048eef7(p1, (int)&g_104db08c);
                    return;
                }
                fn_1048eef7(p1, p2->f8->f4);
            } else {
                fn_1048eef7(p1, p2->f8->f4);
            }
            return;
        }
        goto L1048f7f6;
    }
}
