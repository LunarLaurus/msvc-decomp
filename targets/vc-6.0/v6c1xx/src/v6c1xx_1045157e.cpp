// 0x1045157e OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; int unk8; int unkc; S5 *f10; };
struct S2 { char f0; };
struct S3 { int f0; int f4; int f8; };
struct S4 { unsigned char f0_0 : 4; unsigned char f0_4 : 4; };
struct S5 { int f0; int f4; int f8; };
extern char g_104bc2ac[];
int fn_1040e7e1(int, int);
unsigned int fn_1040e7e1(int, int, int, S4 *, S2 *);
int fn_1045180e(int, S3 *, S5 *);
int fn_1049aca5(S3 *, int);

void fn_1045157e(unsigned short p1, S1 *p2, S2 *p3)
{
    char v0;
    S3 loc12;

    v0 = p3->f0;
    if ((unsigned char)g_104bc2ac[v0 & 0xf] < (unsigned char)g_104bc2ac[p2->f4->f0_0]) {
        goto L1046500c;
    }
    for (; ; fn_1040e7e1(2, 0x131, p1 & 0xff, p2->f4, p3)) {
        return;
L1046500c:
        loc12.f0 = p2->f10->f0;
        loc12.f4 = p2->f10->f4;
        loc12.f8 = p2->f10->f8;
        if (fn_1049aca5(&loc12, g_104bc2ac[v0 & 0xf])) {
            fn_1040e7e1(2, 0x38);
            return;
        }
        if (!fn_1045180e(6, &loc12, p2->f10)) {
            return;
        }
    }
}
