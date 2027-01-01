// 0x004653e9 MATCH flags=/O2 /Gr /Ow size=157
struct S1;
struct S2;

struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

struct S2 { int unk0; int unk4; int unk8; int unkc; char unk10; unsigned char f11; };

extern int g_0049a2d0;
extern int g_00499dd0;
extern int g_0048e0d4;
S1 *fn_00401537(int, int, S2 *, int, int, S1 *);
int fn_00402219(int, int, int);
int fn_0040398b(int, int, int, int);
S2 *fn_0042956d(int, int);
S2 *fn_004287ca(int);
int fn_00457bce(int);
void fn_00401462(void);

void fn_004653e9(S1 *p1)
{
    S1 *v1 = fn_00401537(1, 0x1004, fn_0042956d(2, 0x1004), fn_00402219(0x120, 0x1004, fn_0040398b(g_0049a2d0, 0x1004, 0, g_0048e0d4 != 0 ? 0 : 8)), (int)fn_00401462, p1);
    S2 *v2 = fn_004287ca(fn_00457bce((int)&g_00499dd0));

    v2->f11 = 5 | (v2->f11 & 0xfd);
    fn_00401537(1, 0x1004, v2, v1->f1c, (int)fn_00401462, v1);
    g_0049a2d0 = 0;
}
