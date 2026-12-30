// 0x00489596 OPEN flags=/O2 /Gr /Ow /Zp1 size=253
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int f10; int unk14; S2 *f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; char unk30; unsigned char f31; short unk32; short unk34; int f36; };
struct S2 { unsigned char f0; };
extern int g_0048d098;
extern int g_0049dde4;
extern int g_0049dde8;
extern int g_0049de20;
extern int g_0049de28;
extern int g_0049de30;
extern int g_0049e6ac;
int fn_0041fd9e(S1 *);
int fn_004891e4(int);
int fn_00489398(S1 *, int);
int fn_0048a39b(int);
int fn_0048a3e2(int);
extern "C" __declspec(dllimport) int __cdecl printf(int, ...);

char fn_00489596(S1 *p1)
{
    int v5;
    int v3;
    char v1;
    char v7 = p1->f31;

    if (!(v7 & 4) || (v7 & 2)) {
        return v7;
    }
    if ((v1 = p1->f4) == 4) {
        if ((char)(v3 = p1->f36 & 0xf0) == 0x40) {
            goto L004895e0;
        }
        v7 = v3;
    }
    if ((v1 != 1) || ((p1->f36 & 0x780) != 0x100)) {
        return v7;
    }
L004895e0:
    g_0049e6ac = fn_0048a39b(g_0049e6ac);
    if (v1 != 4) {
        if ((v5 = fn_0048a3e2(p1->f10)) == 0) {
            v5 = fn_0048a3e2(1);
        }
        goto L004895fa;
    }
    v5 = (int)&g_0049de30;
L004895fa:
    g_0049dde8 += printf((int)&g_0049de28);
    fn_004891e4(8);
    g_0049dde8 += printf((int)&g_0049de20, fn_0041fd9e(p1), v5);
    if (p1->f18->f0 == 0x3f) {
        fn_00489398(p1, 1);
    }
    g_0049dde8 = 0;
    return printf((int)&g_0049dde4);
}
