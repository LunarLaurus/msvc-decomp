// 0x106467c7 MATCH flags=/O2 size=33
struct S1;
struct S2;
struct S1 { int fn_106467c7(void); };
struct S2 { int fn_1064d5ba(int); };
extern int g_10658f68;

int S1::fn_106467c7(void)
{
    ((S2 *)&g_10658f68)->fn_1064d5ba((int)this + 4);
    return ((S2 *)&g_10658f68)->fn_1064d5ba((int)this + 0xc);
}
