// 0x10423c7a OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int unk0; char f4; char unk5; short unk6; int unk8[62]; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc[61]; };
struct S4 { int f0; int unk4[63]; };
extern int g_104c0b78;
int fn_1044ef1b(int, int);
extern "C" __declspec(dllimport) int _makepath(int, S1 *, S4 *, S3 *, S2 *);
extern "C" __declspec(dllimport) int _splitpath(int, S1 *, S4 *, S3 *, S2 *);

int fn_10423c7a(int p1)
{
    S1 loc772;
    S2 loc768;
    S3 loc512;
    S4 loc256;

    if (g_104c0b78 != 0) {
        _splitpath(p1 = fn_1044ef1b(p1, 5), &loc772, &loc256, &loc512, &loc768);
        loc512.f8 = 0;
        loc768.f4 = 0;
        _makepath(p1, &loc772, &loc256, &loc512, &loc768);
    }
    return p1;
}
