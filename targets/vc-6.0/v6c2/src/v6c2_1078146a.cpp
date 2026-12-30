// 0x1078146a MATCH flags=/O2 /Gr /Ow size=62
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_107a90e0;
extern S1 *g_107ac64c;
int fn_1076a8ea(int, int);
extern "C" __declspec(dllimport) int __cdecl SigForPbCb(int, int, int);

unsigned char fn_1078146a(int p1, int p2)
{
    int v0;

    if (g_107ac64c == 0) {
        fn_1076a8ea((int)&g_107a90e0, 0xa29);
    }
    g_107ac64c->f1c = v0 = SigForPbCb(p1, p2, g_107ac64c->f1c);
    return v0;
}
