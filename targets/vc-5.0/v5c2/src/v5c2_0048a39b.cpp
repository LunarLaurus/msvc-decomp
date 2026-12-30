// 0x0048a39b MATCH flags=/O2 /Gr /Ow /Zp1 size=71
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; int unk1c[9]; short unk40; char unk42; char f43; int unk44; short unk48; S2 *f4a; short unk4e; short unk50; unsigned char f52; };
extern int g_0048d098;
extern int g_0049dde4;
extern int g_0049dde8;
extern int g_0049df68;
extern "C" __declspec(dllimport) int __cdecl printf(int, ...);

int fn_0048a39b(S2 *p1)
{
    S1 *v1;

    if (p1) {
        if (p1->f43 == 7) {
            if (p1->f52 != 5) {
                p1 = p1->f4a;
            }
        }
        if ((v1 = p1->f18)->f0 == 0x2e) {
            v1++;
        }
        printf((int)&g_0049df68, v1);
        g_0049dde8 = 0;
        printf((int)&g_0049dde4);
    }
    return 0;
}
