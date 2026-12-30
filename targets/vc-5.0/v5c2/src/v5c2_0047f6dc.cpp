// 0x0047f6dc MATCH flags=/O2 /Gr /Ow size=129
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int f8; };
extern int g_00499dc8;
extern int g_00499de0;
extern int g_0049b610;
int fn_00401537(int, int, int, int, int, S1 *);
int fn_00402219(int, int, int);
int fn_0040398b(int, int, int, int);
int fn_0040d95f(int, int);
int fn_00486b3c(int, int);
void fn_00401462(void);

S1 *fn_0047f6dc(S1 *p1)
{
    if (p1->f4 != 0x172) {
        fn_00486b3c((int)&g_0049b610, 0x2ee);
    } else if (p1->f20->f0->f8) {
        fn_00401537(1, 0x1004, fn_00402219(0x120, 0x1004, fn_0040398b(g_00499dc8, 0x1004, 0, g_00499de0 - 4)), fn_0040d95f(5, 0x1004), (int)fn_00401462, p1);
    }
    return p1;
}
