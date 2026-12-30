// 0x104a275e MATCH flags=/O2 size=100
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0[14]; int f38; };
extern int g_104c6b60;
extern int g_104c6b90;
extern int g_104dba70;
int fn_104918e0(int, int);
int fn_10491a0b(int, int, int, int);

int fn_104a275e(S1 *p1, int p2, int p3)
{
    int v0;

    if ((v0 = ((int (__stdcall *)(S1 *, int, int))p1->f0->f38)(p1, p2, p3)) < 0) {
        if (v0 != -0x7ffd63b6) {
            fn_10491a0b(v0, 0x54, 0x166, g_104c6b90);
        }
        if (g_104c6b60 == 0) {
            g_104c6b60 = 1;
            fn_104918e0(0x304, (int)&g_104dba70);
        }
        return 0;
    }
    return 1;
}
