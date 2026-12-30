// 0x1048dc88 MATCH flags=/O2 size=77
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; S3 *f8; };
struct S2 { int unk0; int unk4; S4 *f8; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int f4; };
extern int g_104c3468;
extern int g_104da96c;
extern int g_104da976;
extern int g_104da978;
extern "C" __declspec(dllimport) int _snprintf(int, int, int, int, int, int);

int fn_1048dc88(S1 *p1, S2 *p2)
{
    int *v0;

    if (p1->f0 != 7) {
        if (p1->f0 == 8) {
            goto L1048dc9f;
        }
        if (p1->f0 != 6) {
            v0 = &g_104da978;
            goto L1048dca4;
        }
    }
L1048dc9f:
    v0 = &g_104da976;
L1048dca4:
    _snprintf((int)&g_104c3468, 0x1800, (int)&g_104da96c, p1->f8->f4, p2->f8->f4, (int)v0);
    return (int)&g_104c3468;
}
