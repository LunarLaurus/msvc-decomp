// 0x10610c5c OPEN flags=/O2 size=148
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *fn_10602c02(void); };
struct S2 { unsigned char f0; };
struct S3 { unsigned char f0; char unk1; short unk2; int unk4; int f8; short unkc; unsigned char fe_0 : 1; unsigned char fe_1 : 7; };
extern int g_1065a44c[];
extern int g_1065da14;
extern int g_1065e1c8;
extern int g_1065e1cc;
extern int g_1065ff44;
extern int g_10669260;
int fn_10609760(void);
int fn_10611a04(int);
int fn_1064244b(int);
int fn_1064244b(int, int);

int fn_10610c5c(int p1, S2 *p2)
{
    int v2;
    S3 *v1;
    int v0 = g_10669260;

    g_10669260 = 0;
    g_1065da14 |= 0x2000;
    v1 = ((S1 *)&g_1065ff44)->fn_10602c02();
    g_10669260 = v0;
    g_1065da14 &= -0x2001;
    if (v1->f0 != 7) {
        if (v1->f0 != 0x44) {
            if ((char)p1) {
                fn_1064244b(6, g_1065a44c[v1->f0]);
            }
            fn_10609760();
            if ((char)p1) {
                g_1065e1cc = 3;
                g_1065e1c8 = 3;
            }
            return 0;
        }
        if (v2 = fn_10611a04(p1)) {
            if (p2) {
                p2->f0 = 1;
            }
            return v2;
        }
        fn_10609760();
        if ((char)p1) {
            g_1065e1cc = 3;
            g_1065e1c8 = 3;
        }
        return 0;
    }
    if (v1->fe_0) {
        if (!(char)p1) {
            goto L10610cb2;
        }
        fn_1064244b(2);
    }
L10610cb2:
    if (p2) {
        v2 = v1->f8;
        p2->f0 = 0;
    } else {
        v2 = v1->f8;
    }
    return v2;
}
