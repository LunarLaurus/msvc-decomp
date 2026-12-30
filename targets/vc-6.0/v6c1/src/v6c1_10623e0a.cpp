// 0x10623e0a OPEN flags=/O1 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; int f4; };
struct S2 { int fn_10601026(void); };
extern S1 *g_1066da74;
extern int g_1066da78;

S1 *fn_10623e0a(int p1)
{
    S1 *v0 = g_1066da74;

    g_1066da74 = (S1 *)(0xc + (int)g_1066da74);
    if (((int)v0 + 0xc) > (unsigned int)g_1066da78) {
        ((S2 *)&g_1066da74)->fn_10601026();
    }
    v0->f0 &= 0;
    v0->f4 = p1;
    return v0;
}
