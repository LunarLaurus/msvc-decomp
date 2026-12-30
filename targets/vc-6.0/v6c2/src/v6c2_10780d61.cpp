// 0x10780d61 MATCH flags=/O2 /Gr /Ow /Zp1 size=148
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[15]; short unk3c; int f3e; unsigned char f42; char unk43; unsigned char f44; };
struct S2 { int f0; int unk4[255]; };
extern int g_107a00a0;
extern int g_107a044c;
extern int g_107a90b4;
extern int g_107a90c0;
extern int g_107a90c8;
extern int g_107a90da;
extern int g_107ac2f0;
int fn_10701193(void);
S1 *fn_107402cf(int, int, int);
int fn_107405ad(S1 *);
int fn_10740c30(S2 *, int);
int fn_107572af(int, int, int, int);
int fn_10758192(S1 *);
extern "C" __declspec(dllimport) int __cdecl fread(S2 *, int, int, int);

void fn_10780d61(void)
{
    S2 loc1024;
    S1 *v1;
    int v2;
    int v0 = fn_107572af(g_107ac2f0, (int)&g_107a90da, (int)&g_107a044c, (int)&g_107a90c8);

    fn_10758192(v1 = fn_107402cf((int)&g_107a90b4, (int)&g_107a90c0, fn_10701193()));
    v1->f42 = 0;
    v1->f44 = 0x1a;
    v1->f3e = 8;
    fn_107405ad(v1);
    do {
        if (v2 = fread(&loc1024, 1, 0x400, v0)) {
            fn_10740c30(&loc1024, v2);
        }
    } while (v2 == 0x400);
}
