// 0x1047d176 MATCH flags=/O2 size=79
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; S3 *f8; };
struct S2 { int unk0; int unk4; S4 *f8; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int f4; };
extern int g_104caaf0;
extern int g_104caafa;
extern int g_104caafc;
extern int g_104e0dec;
extern "C" __declspec(dllimport) int _snprintf(int, int, int, int, int, int);

int fn_1047d176(S1 *p1, S2 *p2)
{
    int v2;

    if (p1->f0_0 != 7) {
        if (p1->f0_0 == 8) {
            goto L1047d18f;
        }
        if (p1->f0_0 != 6) {
            v2 = (int)&g_104caafc;
            goto L1047d194;
        }
    }
L1047d18f:
    v2 = (int)&g_104caafa;
L1047d194:
    _snprintf((int)&g_104e0dec, 0x1800, (int)&g_104caaf0, p1->f8->f4, p2->f8->f4, v2);
    return (int)&g_104e0dec;
}
