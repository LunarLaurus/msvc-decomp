// 0x00480b85 MATCH flags=/O2 /Gr /Ow size=98
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { unsigned char f0; };
extern int g_0048d098;
extern S1 *g_00495f1c;
extern int g_0049b7c0;
extern int g_0049dde4;
extern int g_0049dde8;
int fn_0048918c(S1 *);
int fn_004891e4(int);
int fn_00489398(S1 *, int);
extern "C" __declspec(dllimport) int __cdecl printf(int);

int fn_00480b85(void)
{
    fn_0048918c(g_00495f1c);
    fn_004891e4(8);
    g_0049dde8 += printf((int)&g_0049b7c0);
    if (g_00495f1c->f18->f0 == 0x3f) {
        fn_00489398(g_00495f1c, 1);
    }
    g_0049dde8 = 0;
    return printf((int)&g_0049dde4);
}
