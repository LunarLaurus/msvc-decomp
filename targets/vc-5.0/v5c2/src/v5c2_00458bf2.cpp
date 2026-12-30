// 0x00458bf2 MATCH flags=/O2 /Gr /Ow size=173
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; S4 *fc; };
extern int g_0048e004;
extern unsigned short g_0048e008;
extern int g_00497f14;
extern int g_00499dc8;
extern int g_00499dcc;
extern int g_00499e0c;
int fn_00401537(int, int, int, int, int, S4 *);
int fn_0040180e(S4 *, int);
int fn_0040d418(int, char, int, int, int, int, S4 *);
int fn_0040d4e8(int);
int fn_0040d95f(int, int);
int fn_004260ee(int);
int fn_004561fd(int);
int fn_004587cc(void);

void fn_00458bf2(S1 *p1)
{
    S4 *v4 = p1->f8->f4->f20;

    for (; v4 != 0; v4 = v4->fc) {
        if (v4->f8 == 0x17) {
            goto L00458c11;
        }
    }
L00458c11:
    fn_0040180e(v4, fn_0040d4e8(fn_004587cc()));
    g_0048e004 = 0;
    g_0048e008 = 0;
    fn_00401537(1, 0x1004, fn_0040d95f(1, 0x1004), fn_004260ee(g_00499dcc), (int)fn_0040180e, v4);
    fn_0040d418(0x10, 0, fn_004260ee(fn_004561fd((int)&g_00499e0c)), 0, 0, (int)fn_0040180e, v4);
    g_00499dc8 = 0;
    g_00499dcc = 0;
    g_00497f14 = 0;
}
