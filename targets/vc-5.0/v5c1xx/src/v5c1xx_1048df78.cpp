// 0x1048df78 MATCH flags=/O2 size=95
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { unsigned char f0; char unk1; short unk2; short unk4; short f6; S4 *f8; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int f4; };
extern int g_104cc5b4;
extern int g_104da988;
extern "C" __declspec(dllimport) int _snprintf(int, int, int, int, int);

int fn_1048df78(S2 *p1, int p2, int p3)
{
    if (!((p1->f0 != 7) && (p1->f0 != 8)) && p1->f6) {
        _snprintf(p2, p3, (int)&g_104da988, ((S1 *)((int *)g_104cc5b4)[p1->f6 + 1])->f8->f4, p1->f8->f4);
        ((char *)p3)[p2 - 1] = 0;
        return p2;
    }
    return p1->f8->f4;
}
