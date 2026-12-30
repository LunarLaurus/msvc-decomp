// 0x1049191d MATCH flags=/O2 size=106
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0[17]; unsigned int f44; };
extern int g_104c0abc;
extern S1 *g_104c0b48;
extern int g_104db2b8;
int __stdcall fn_10491987(int);
int fn_10491a95(int, int);
int fn_10491a95(int, int, int);
int fn_10491dbc(int, int, int, int);

unsigned int fn_1049191d(int p1, int p2)
{
    int v0;
    int v2;
    int v1;

    fn_10491dbc(0x7d0, p1, v1 = fn_10491987(p1 + 0x7d0), p2);
    v2 = (v0 = g_104c0abc) + 1;
    g_104c0abc = v0 + 1;
    if (v2 > 100) {
        v2 = fn_10491a95(3, 0x64);
    }
    if (g_104c0b48 && ((v2 = ((int (*)(void))g_104c0b48->f0->f44)()) == 0)) {
        v2 = fn_10491a95(0x49, (int)&g_104db2b8, 0xc6);
    }
    return v2;
}
