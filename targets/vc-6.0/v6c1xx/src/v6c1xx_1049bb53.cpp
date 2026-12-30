// 0x1049bb53 MATCH flags=/O2 size=94
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0[14]; int f38; };
extern int g_104cd958;
extern unsigned char g_104e487c;
extern int g_104e4918;
int fn_10488c94(int, int);
int fn_10488d9a(int, int, int, int);

char fn_1049bb53(S1 *p1, int p2, int p3)
{
    int v0;

    if ((v0 = ((int (__stdcall *)(S1 *, int, int))p1->f0->f38)(p1, p2, p3)) < 0) {
        if (v0 != -0x7ffd63b6) {
            fn_10488d9a(v0, 0x54, 0x166, g_104e4918);
        }
        if (g_104e487c == 0) {
            g_104e487c = 1;
            fn_10488c94(0x304, (int)&g_104cd958);
        }
        return 0;
    }
    return 1;
}
