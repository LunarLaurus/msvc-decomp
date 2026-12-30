// 0x10408593 MATCH flags=/O2 size=38
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; char fn_10408593(void); };
extern int g_104d2104;
extern int g_104dcb98;

char S2::fn_10408593(void)
{
    if (g_104d2104 < 0) {
        return 0;
    }
    return this->f0 == ((S1 *)*(int *)((int)&g_104dcb98 + g_104d2104 * 32))->f8;
}
