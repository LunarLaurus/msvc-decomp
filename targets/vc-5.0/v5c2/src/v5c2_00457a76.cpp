// 0x00457a76 MATCH flags=/O2 /Gr /Ow size=154
struct S1;
struct S2;

struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };

struct S2 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };

extern int g_00499dc8;
extern int g_00499de0;
extern int g_00499dd0;
int fn_0040398b(int, int, int, int);
S2 *fn_00402219(int, int, int);
S2 *fn_0042956d(int, int);
S1 *fn_00401537(int, int, S2 *, S2 *, int, S1 *);
int fn_00457bce(int);
int fn_004261ae(int);
void fn_00401462(void);

void fn_00457a76(S1 *a)
{
    S1 *v1;
    S2 *v2;

    v1 = fn_00401537(1, 0x1004, fn_0042956d(2, 0x1004), (fn_00402219(0x120, 0x1004, fn_0040398b(g_00499dc8, 0x1004, 0, g_00499de0))), (int)fn_00401462, a);
    v2 = fn_00402219(0x121, 0x1004, fn_004261ae(fn_00457bce((int)&g_00499dd0)));
    v2->f11 = (v2->f11 & (-3)) | 5;
    fn_00401537(1, 0x1004, v2, v1->f1c, (int)fn_00401462, v1);
}
