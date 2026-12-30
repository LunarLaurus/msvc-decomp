// 0x104aba34 MATCH flags=/O2 size=54
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; int unk4; int f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern S1 *g_104d2cb8;
int fn_104299e3(void);
int fn_1047d7cc(int);

void fn_104aba34(char p1)
{
    int v1;
    S2 *v3;

    if (p1) {
        fn_104299e3();
    }
    if (!g_104d2cb8) {
        return;
    }
    if (v1 = g_104d2cb8->f0) {
        if (!(v3 = (S2 *)((int *)g_104d2cb8->f8)[v1 - 1])) {
            return;
        }
        fn_1047d7cc(v3->f10);
    }
}
