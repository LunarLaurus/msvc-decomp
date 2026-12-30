// 0x1048cf89 MATCH flags=/O2 size=38
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(int, int); };
struct S2 { int unk0[14]; int f38; S1 *fn_1048cf89(S1 *); };
extern int g_104c0e84;

S1 *S2::fn_1048cf89(S1 *p1)
{
    return p1->vf3(this->f38, (int)&p1) != 0 ? p1 : (p1 = (S1 *)&g_104c0e84);
}
