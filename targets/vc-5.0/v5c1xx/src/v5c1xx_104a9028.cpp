// 0x104a9028 OPEN flags=/O2 size=275
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { unsigned char f0; char unk1; short unk2; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4[63]; };
struct S5 { int f0; int unk4[64]; };
struct S6 { int f0; int unk4[63]; };
extern int g_104c6c50;
extern int g_104c6cc0;
extern int g_104c9144;
extern int g_104c9168;
extern int g_104cd530;
extern int g_104dcf64;
extern int g_104dcf6c;
int fn_1044ef1b(S5 *, int);
extern "C" __declspec(dllimport) int _makepath(S5 *, S3 *, S4 *, S6 *, int);
extern "C" __declspec(dllimport) int _splitpath(int, S3 *, S4 *, S6 *, int);

void fn_104a9028(int p1, S1 *p2, S2 *p3)
{
    S3 loc776;
    S4 loc772;
    S5 loc516;
    S6 loc256;

    if (g_104cd530) {
        _splitpath(g_104cd530, &loc776, &loc772, 0, 0);
    } else {
        loc772.f0 = 0;
        loc776.f0 = 0;
    }
    _splitpath(p1, 0, 0, &loc256, 0);
    if (g_104c6c50) {
        p2->f0 = 0;
    } else {
        _makepath(&loc516, &loc776, &loc772, &loc256, (int)&g_104dcf6c);
        p2->f0 = fn_1044ef1b(&loc516, 5);
    }
    if (g_104c6cc0) {
        p3->f0 = 0;
        return;
    }
    _makepath(&loc516, &loc776, &loc772, &loc256, (int)&g_104dcf64);
    p3->f0 = fn_1044ef1b(&loc516, 5);
}
